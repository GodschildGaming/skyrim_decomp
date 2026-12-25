// Source exposure: mixed (community headers; sibling-build symbol names; sibling game-code body through a repository header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit 0x14c56a0 (unmapped/support/ScatterTable_14c56a0), changed to this key and value; free-slot search from the included bscore header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// SetAtImpl: SYMBOLS(fo4-pdb)
// CRC32Calculator, SizeOf64, HashKey_2dc2d0, NoOpPreviousValueFunctor_2dc2d0: from the included header ScatterTable_2dc2d0.h, labelled there
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the free-slot search, taken through the included bscore/BSTScatterTableKernel_12b7770.h
// ScatterTable_540c20, Entry_540c20, Traits_540c20: GUESS(low) STANDIN
// F, EntryType, Grow, pSentinel, unk18, pTable, Key, Value, pNext, arValue, apNext: GUESS(low)
// BSFixedString: from the included header bscore/BSFixedString_eb1040.h, labelled there
// uiHash, pEntries, pEntry, pIter, pFree, pIdeal, arKey: GUESS(low); locals and parameters
#pragma once

#include "../../bscore/BSFixedString_eb1040.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "ScatterTable_2dc2d0.h"

struct Entry_540c20
{
    Entry_540c20(const BSFixedString& arKey, const float& arValue, Entry_540c20* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    BSFixedString Key;    // 00
    float Value;          // 08
    Entry_540c20* pNext;  // 10
};
static_assert(sizeof(Entry_540c20) == 0x18, "Entry_540c20 size");

struct Traits_540c20
{
    typedef Entry_540c20 EntryType;
};

struct ScatterTable_540c20 : public BSTScatterTableKernel<Traits_540c20>
{
    template <class F>
    bool SetAtImpl(const BSFixedString& arKey, const float& arValue, F&);  // compared: 0x540c20
    void Grow();  // callee at 0x542a00

    Entry_540c20* pSentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry_540c20* pTable;     // 20
};
static_assert(offsetof(ScatterTable_540c20, pSentinel) == 0x10, "ScatterTable_540c20::pSentinel offset");
static_assert(offsetof(ScatterTable_540c20, pTable) == 0x20, "ScatterTable_540c20::pTable offset");
