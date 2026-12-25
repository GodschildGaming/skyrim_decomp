// Source exposure: mixed (community headers; sibling-build symbol names; sibling game-code body through a repository header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x82a7e0 (unmapped/support/ScatterTable_82a7e0), changed to this key and value; free-slot search from the included bscore header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_crc, a_data: GUESS(low)
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the free-slot search, taken through the included bscore/BSTScatterTableKernel_12b7770.h
// ScatterTable_2dc2d0, Entry_2dc2d0, Traits_2dc2d0, NoOpPreviousValueFunctor_2dc2d0, SetValue_2dc2d0, Key_2dc2d0: GUESS(low) STANDIN
// Object_2dc2d0, FirstBase_2dc2d0, CountedBase_2dc2d0: GUESS(low) STANDIN; the count of the held object sits at 0x28, behind a second vtable pointer as in a handle-referenced object
// HashKey_2dc2d0, K, F, Assign, apObject, arOther, pObject, refCount, unk08, unk10, unk18, EntryType, Grow, pSentinel, pTable, Key, pNext, apNext: GUESS(low)
// uiHash, pEntries, pEntry, pIter, pFree, pIdeal, arKey: GUESS(low); locals and parameters
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

// Would hand out the replaced value; this one ignores it.
struct NoOpPreviousValueFunctor_2dc2d0
{
};

// The empty value of a table that stores keys only.
struct SetValue_2dc2d0
{
};

// The first 0x20 bytes of the held object.
struct FirstBase_2dc2d0
{
    virtual ~FirstBase_2dc2d0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The counted part of the held object.
struct CountedBase_2dc2d0
{
    virtual ~CountedBase_2dc2d0();

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

struct Object_2dc2d0 : public FirstBase_2dc2d0, public CountedBase_2dc2d0
{
};
static_assert(offsetof(Object_2dc2d0, refCount) == 0x28, "Object_2dc2d0::refCount offset");

// Shares one object.
struct Key_2dc2d0
{
    // Counts the new holder, then stores the pointer.
    void Assign(Object_2dc2d0* apObject)
    {
        if (apObject) {
            // The count is shared between threads.
            _InterlockedIncrement(&apObject->refCount);
        }
        pObject = apObject;
    }

    // Shares the object that arOther holds.
    Key_2dc2d0(const Key_2dc2d0& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    Object_2dc2d0* pObject;  // 00
};

// Hashes keys; CommonLibSSE-NG gives the name and the parameters.
struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// Returns the hash of an eight-byte key; the hash takes the bytes the key stores, whatever its type is.
template <class K>
inline std::uint32_t HashKey_2dc2d0(const K& arKey)
{
    static_assert(sizeof(K) == 0x8, "the hash takes eight bytes");
    std::uint32_t uiHash;
    CRC32Calculator::SizeOf64(uiHash, *reinterpret_cast<const std::uint64_t*>(&arKey));
    return uiHash;
}

struct Entry_2dc2d0
{
    Entry_2dc2d0(const Key_2dc2d0& arKey, Entry_2dc2d0* apNext) : Key(arKey), pNext(apNext) {}

    Key_2dc2d0 Key;       // 00
    Entry_2dc2d0* pNext;  // 08
};
static_assert(sizeof(Entry_2dc2d0) == 0x10, "Entry_2dc2d0 size");

struct Traits_2dc2d0
{
    typedef Entry_2dc2d0 EntryType;
};

struct ScatterTable_2dc2d0 : public BSTScatterTableKernel<Traits_2dc2d0>
{
    template <class F>
    bool SetAtImpl(const Key_2dc2d0& arKey, const SetValue_2dc2d0&, F&);  // compared: 0x2dc2d0
    void Grow();  // callee at 0x2dccc0

    Entry_2dc2d0* pSentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry_2dc2d0* pTable;     // 20
};
static_assert(offsetof(ScatterTable_2dc2d0, pSentinel) == 0x10, "ScatterTable_2dc2d0::pSentinel offset");
static_assert(offsetof(ScatterTable_2dc2d0, pTable) == 0x20, "ScatterTable_2dc2d0::pTable offset");
