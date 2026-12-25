// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing; the lookup follows the merged 0x9cb510 (unmapped/support/Table9cb510).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Table19cb50, Table19cb50::Lookup, a_key, a_out, hash, found, entry: GUESS(low) STANDIN; it stands for the BSTHashMap instantiations themselves, because the merged template declares no lookup that copies a value out
// Counted19cb50, Counted19cb50::~Counted19cb50, IncRefCount, DecRefCount, refCount, Value19cb50, Value19cc20, Value9b1600: GUESS(low) STANDIN
// Value9b76e0, Value9b7a00, Acquire, Release, RefPtr19cb50, SharedPtr19cb50, Reset, ptr, old, shared, count, a_new, a_value, unk04: GUESS(low) STANDIN
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"

// A shared object: the last holder deletes it.
struct Counted19cb50
{
    virtual ~Counted19cb50();

    // Adds one holder.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared across threads
    }

    // Removes one holder.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};
static_assert(sizeof(Counted19cb50) == 0x10, "Counted19cb50 size");

// The values of two of the tables; what sets them apart is not known.
struct Value19cb50 : Counted19cb50
{
};

struct Value19cc20 : Counted19cb50
{
};

struct Value9b1600 : Counted19cb50
{
    // Adds one holder.
    static void Acquire(Value9b1600* a_value) { a_value->IncRefCount(); }

    // Removes one holder; a null pointer is allowed.
    static void Release(Value9b1600* a_value)
    {
        if (a_value) {
            a_value->DecRefCount();
        }
    }
};

struct Value9b76e0
{
    // Adds one holder.
    static void Acquire(Value9b76e0* a_value)
    {
        _InterlockedIncrement(&a_value->refCount);  // the count is shared across threads
    }

    static void Release(Value9b76e0* a_value);  // callee at 0x9b9000

    long refCount;        // 00
    std::uint32_t unk04;  // 04
};

struct Value9b7a00
{
    // Adds one holder.
    static void Acquire(Value9b7a00* a_value)
    {
        _InterlockedIncrement(&a_value->refCount);  // the count is shared across threads
    }

    static void Release(Value9b7a00* a_value);  // callee at 0x9b90e0

    long refCount;        // 00
    std::uint32_t unk04;  // 04
};

// The pointer type of the tables at 0x19cb50 and 0x19cc20.
template <class T>
struct RefPtr19cb50
{
    // Shares the object that another pointer holds, then lets go of the old one.
    RefPtr19cb50& operator=(const RefPtr19cb50& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            T* const shared = a_rhs.ptr;
            if (shared) {
                shared->IncRefCount();
            }
            ptr = shared;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The pointer type of the tables at 0x9b1600, 0x9b76e0 and 0x9b7a00.
template <class T>
struct SharedPtr19cb50
{
    // Points at another object: shares the new one first, then lets go of the old one.
    void Reset(T* a_new)
    {
        if (a_new != ptr) {
            T* const old = ptr;
            if (a_new) {
                T::Acquire(a_new);
            }
            ptr = a_new;
            T::Release(old);
        }
    }

    // Shares the object that another pointer holds.
    SharedPtr19cb50& operator=(const SharedPtr19cb50& a_rhs)
    {
        Reset(a_rhs.ptr);
        return *this;
    }

    T* ptr;  // 00
};

// A map from a number to a shared object.
template <class Ptr>
class Table19cb50 : public BSTHashMap<std::uint32_t, Ptr>
{
public:
    // Looks a_key up and shares its value with a_out; returns whether the key was found.
    bool Lookup(const std::uint32_t& a_key, Ptr& a_out) const;
};
static_assert(sizeof(Table19cb50<RefPtr19cb50<Value19cb50>>) == 0x30, "Table19cb50 size");
static_assert(offsetof(Table19cb50<RefPtr19cb50<Value19cb50>>, table) == 0x8, "Table19cb50::table offset");
