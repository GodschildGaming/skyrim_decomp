// Source exposure: mixed (the pinned image listing; community headers; names from the 2013 linker map; through NiPointer.h and BSTScatterTableKernel_12b7770.h, sibling code and sibling game-code names).
// Code origin: reconstruction from the pinned image listing; it follows 0x3c9b90 (ScatterTable3c9b90.cpp), with a four-byte key and the entry copy in a helper of its own.
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionalRemoveAt, AlwaysMatchExtractValueFunctor: SYMBOLS(tesv-2013-map); members of BSTScatterTableKernel there, with these parameters
// ScatterTable865270, Traits865270, Key865270: GUESS(low) STANDIN; the two instantiations differ only in the held type
// CountedObject865270, CountedObjectcd10d0: GUESS(low) STANDIN
// Entry, MoveEntry865270, a_to, a_from, a_left, a_right, a_other, Object, Kernel, EntryType, value, extracted, pSentinel, a_table, a_hash, a_key, a_value, a_functor, refCount: GUESS(low)
// removed, found, entry, previous, next: GUESS(low); locals
// BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage, NiPointer: from the included headers, labelled there
// DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of NiRefObject there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "NiPointer.h"

// guess: a four-byte key class with a copy constructor and a destructor of its own; what it identifies is unknown.
class Key865270
{
public:
    // Copies the value.
    Key865270(const Key865270& a_other) : value(a_other.value) {}
    // Nothing to release.
    ~Key865270() {}

    std::uint32_t value;  // 00
};

// Compares two keys; the right one is taken by value.
inline bool operator==(const Key865270& a_left, Key865270 a_right)
{
    return a_left.value == a_right.value;
}

class CountedObject865270
{
public:
    virtual ~CountedObject865270();  // 00
    virtual void DeleteThis();  // 01

    // Counts one more holder.
    void IncRefCount()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // The count is shared between threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(sizeof(CountedObject865270) == 0x10, "CountedObject865270 size");

class CountedObjectcd10d0
{
public:
    virtual ~CountedObjectcd10d0();  // 00
    virtual void DeleteThis();  // 01

    // Counts one more holder.
    void IncRefCount()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // The count is shared between threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(sizeof(CountedObjectcd10d0) == 0x10, "CountedObjectcd10d0 size");

template <class Object>
struct Traits865270
{
    using EntryType = BSTScatterTableEntry<Key865270, NiPointer<Object>, BSTScatterTableDefaultKVStorage>;
};
static_assert(sizeof(Traits865270<CountedObject865270>::EntryType) == 0x18, "entry size");

// Copies an entry over another one, byte for byte.
template <class Entry>
inline void MoveEntry865270(Entry* a_to, const Entry* a_from)
{
    memcpy_s(a_to, sizeof(Entry), a_from, sizeof(Entry));
}

// A hash table whose colliding entries are chained; the last entry of a chain points to pSentinel.
template <class Object>
class ScatterTable865270 : public BSTScatterTableKernel<Traits865270<Object>>
{
public:
    using EntryType = typename Traits865270<Object>::EntryType;
    using Kernel = BSTScatterTableKernel<Traits865270<Object>>;
    using Kernel::uiFree;
    using Kernel::uiSize;

    // Accepts any entry and hands its value to the caller.
    struct AlwaysMatchExtractValueFunctor
    {
        bool operator()(const Key865270&, const NiPointer<Object>& a_value) const
        {
            extracted = a_value;
            return true;
        }

        NiPointer<Object>& extracted;  // 00
    };

    bool ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key865270& a_key, AlwaysMatchExtractValueFunctor& a_functor);  // compared: 0x865270 and 0xcd10d0

    EntryType* pSentinel;  // 10
};
static_assert(offsetof(ScatterTable865270<CountedObject865270>, pSentinel) == 0x10, "ScatterTable865270::pSentinel offset");
