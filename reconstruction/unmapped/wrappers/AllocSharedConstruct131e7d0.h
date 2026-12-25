// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through AllocSharedConstruct4Wrappers4.h and AllocSharedConstruct5Wrappers.h).
// Code origin: adapted from the merged AllocSharedConstruct4Wrappers4 (0x13b0420) and AllocSharedConstruct5Wrappers (0x13b71d0) in unmapped/wrappers; the second shared reference, the results and the sizes are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocSharedConstruct131e7d0, Construct131e7d0, Create13b0130, Create13b6ed0, Construct13c6060, a_shared, a_first, a_second, a_key, a_other, a_argument: GUESS(low)
// OwnedSession13b0130, object, release, a_object, a_source: GUESS(low) STANDIN; an owning pointer with the function that deletes its object, original type unknown
// Construct_13bab90, Construct_1437200, kSmallSessionSize, kSessionSize, memory: GUESS(low)
// SharedRef types, gAllocFn_3356368, Construct_1434fd0, Construct_1437000, SessionObject13b02a0, SessionObject13b7050: declared and labelled in the included headers
#pragma once

#include "AllocSharedConstruct4Wrappers4.h"
#include "AllocSharedConstruct5Wrappers.h"
#include "../support/SessionObject13b02a0.h"
#include "../support/SessionObject13b7050.h"

// What the allocator is asked for: the sizes of the two groups of session objects.
constexpr unsigned long long kSmallSessionSize = 0x23040;
constexpr unsigned long long kSessionSize = 0x23048;

// A session object that is deleted through its own function when the owner goes away.
template <class T>
class OwnedSession13b0130
{
public:
    // Takes over a_object and remembers the function that deletes its class.
    explicit OwnedSession13b0130(T* a_object) : object(a_object), release(T::Delete) {}

    // guess: moving leaves the source empty and destroying deletes the object; both declared only.
    OwnedSession13b0130(OwnedSession13b0130&& a_source);
    ~OwnedSession13b0130();

    T* object;            // 00
    void (*release)(T*);  // 08
};
static_assert(sizeof(OwnedSession13b0130<SessionObject13b02a0>) == 0x10, "OwnedSession13b0130 size");

// Constructors of the session objects at 0x13bab90 and 0x1437200, declared only.
extern "C" void* Construct_13bab90(void* memory, AllocSharedConstruct4Wrappers4SharedRef a_shared, unsigned int a_key, void* a_argument);
extern "C" void* Construct_1437200(void* memory, AllocSharedConstruct5WrappersSharedRef a_first, AllocSharedConstruct5WrappersSharedRef a_second, void* a_key, void* a_argument);

// Helpers that allocate a session object and construct it with copies of shared references.
struct AllocSharedConstruct131e7d0
{
    static void* Construct131e7d0(AllocSharedConstruct4Wrappers4SharedRef* a_shared, unsigned int* a_key, void* a_argument);
    static OwnedSession13b0130<SessionObject13b02a0> Create13b0130(AllocSharedConstruct4Wrappers4SharedRef* a_shared, void** a_key, void* a_argument);
    static OwnedSession13b0130<SessionObject13b7050> Create13b6ed0(AllocSharedConstruct5WrappersSharedRef* a_shared, void** a_key, void** a_other, void* a_argument);
    static void* Construct13c6060(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void** a_key, void* a_argument);
};
