// Source exposure: mixed (community headers; sibling-build symbol names; sibling game-code body through a repository header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x82a7e0 (unmapped/support/ScatterTable_82a7e0), changed to this key and value; free-slot search from the included bscore header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// SetAtImpl: SYMBOLS(fo4-pdb)
// CRC32Calculator, SizeOf64, HashKey_2dc2d0, NoOpPreviousValueFunctor_2dc2d0: from the included header ScatterTable_2dc2d0.h, labelled there
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the free-slot search, taken through the included bscore/BSTScatterTableKernel_12b7770.h
// ScatterTable_954e70, Entry_954e70, Traits_954e70, Value_954e70, Value_955010: GUESS(low) STANDIN; the two instantiations differ only in the value type and the function that grows the table
// Value, Entry, Kernel, EntryType, Grow, pSentinel, unk18, pTable, Key, Stored, pNext, unk00, unk08, a_other, arValue, apNext: GUESS(low)
// uiHash, pEntries, pEntry, pIter, pFree, pIdeal, arKey: GUESS(low); locals and parameters
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "ScatterTable_2dc2d0.h"

// guess: a sixteen-byte value of two parts; what they mean is unknown.
struct Value_954e70
{
    // Copies member by member.
    Value_954e70(const Value_954e70& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    // Copies member by member.
    Value_954e70& operator=(const Value_954e70& a_other)
    {
        unk00 = a_other.unk00;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// guess: a sixteen-byte value of two parts; what they mean is unknown.
struct Value_955010
{
    // Copies member by member.
    Value_955010(const Value_955010& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    // Copies member by member.
    Value_955010& operator=(const Value_955010& a_other)
    {
        unk00 = a_other.unk00;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

template <class Value>
struct Entry_954e70
{
    Entry_954e70(const std::uint64_t& arKey, const Value& arValue, Entry_954e70* apNext)
        : Key(arKey), Stored(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;    // 00
    Value Stored;         // 08
    Entry_954e70* pNext;  // 18
};
static_assert(sizeof(Entry_954e70<Value_954e70>) == 0x20, "Entry_954e70 size");

template <class Value>
struct Traits_954e70
{
    typedef Entry_954e70<Value> EntryType;
};

template <class Value>
struct ScatterTable_954e70 : public BSTScatterTableKernel<Traits_954e70<Value>>
{
    using Entry = Entry_954e70<Value>;
    using Kernel = BSTScatterTableKernel<Traits_954e70<Value>>;
    using Kernel::GetNewEntry;
    using Kernel::uiFree;
    using Kernel::uiSize;

    bool SetAtImpl(const std::uint64_t& arKey, const Value& arValue, NoOpPreviousValueFunctor_2dc2d0&);  // compared: 0x954e70 and 0x955010
    void Grow();  // callees at 0x957200 and 0x957490

    Entry* pSentinel;     // 10
    std::uint64_t unk18;  // 18
    Entry* pTable;        // 20
};
static_assert(offsetof(ScatterTable_954e70<Value_954e70>, pSentinel) == 0x10, "ScatterTable_954e70::pSentinel offset");
static_assert(offsetof(ScatterTable_954e70<Value_954e70>, pTable) == 0x20, "ScatterTable_954e70::pTable offset");
