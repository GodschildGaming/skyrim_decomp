// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the count test follows 0xec9f90 (reconstruction/unmapped/support/FreeFunction_ec9f90.cpp); the rest is read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// Object9b1040, ObjectRef9b1040, Shared9b1040, Holder9b1040, object, held, block, refCount, refs, unk08, shared: GUESS(low) STANDIN; owners unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Object9b1040
{
public:
    virtual ~Object9b1040();  // 00

    long refCount;  // 08
};

// Holds one reference to a counted object.
struct ObjectRef9b1040
{
    ~ObjectRef9b1040()
    {
        Object9b1040* const held = object;
        // The count is shared between threads.
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            delete held;
        }
    }

    Object9b1040* object;  // 00
};

struct Shared9b1040
{
    long            refs;   // 00
    std::uint64_t   unk08;  // 08
    ObjectRef9b1040 unk10;  // 10
};
static_assert(sizeof(Shared9b1040) == 0x18, "the size the delete passes");

class Holder9b1040
{
public:
    ~Holder9b1040();  // compared: 0x9b1040

    Shared9b1040* shared;  // 00
};
