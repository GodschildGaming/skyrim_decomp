// Source exposure: mixed (community declarations; public symbol names; sibling game-code body, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: follows the merged unit unmapped/support/ScatterTable_293780, by way of ScatterTable_1fd110, and checked against the pinned image listing; the free-slot search is included, not copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor_640b30, GenerateCRC_ce2570: SYMBOLS(tesv-2013-map) STANDIN; the map's names, with the address added to tell them apart
// CreatedMagicItemData_640b30, magicItem, refCount, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the callers at 0x63f540 and 0x63f650 pass the manager plus 0x40 or 0x70, which is 8 bytes into potions or poisons in that header
// ScatterTable_640b30, ScatterTableTraits_640b30, Entry_640b30, CRC_640b30, TrySetAt, Grow_641140, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

class MagicItem;

// BGSCreatedObjectManager::CreatedMagicItemData: one created potion or poison and how many references it has.
// The merged declarations of BGSCreatedObjectManager do not have this nested type.
struct CreatedMagicItemData_640b30
{
    MagicItem* magicItem;  // 00
    std::uint32_t refCount;  // 08
};
static_assert(sizeof(CreatedMagicItemData_640b30) == 0x10, "CreatedMagicItemData_640b30 size");

void GenerateCRC_ce2570(std::uint32_t& auiCRC, std::uint32_t auiData);  // callee at 0xce2570

inline std::uint32_t CRC_640b30(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_ce2570(uiCRC, arData);
    return uiCRC;
}

struct Entry_640b30
{
    Entry_640b30(const std::uint32_t& arKey, const CreatedMagicItemData_640b30& arValue, Entry_640b30* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;  // 00
    CreatedMagicItemData_640b30 Value;  // 08
    Entry_640b30* pNext;  // 18
};
static_assert(sizeof(Entry_640b30) == 0x20, "Entry_640b30 size");

struct NoOpPreviousValueFunctor_640b30
{
};

struct ScatterTableTraits_640b30
{
    typedef Entry_640b30 EntryType;
};

struct ScatterTable_640b30 : public BSTScatterTableKernel<ScatterTableTraits_640b30>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const CreatedMagicItemData_640b30& arValue, F& arPreviousValue);  // compared: 0x640b30

    // One attempt: returns false, with nothing stored, when no slot is free.
    template <class F>
    bool TrySetAt(std::uint32_t auiHash, const std::uint32_t& arKey, const CreatedMagicItemData_640b30& arValue, F& arPreviousValue);

    void Grow_641140();  // callee at 0x641140

    Entry_640b30* pSentinel;  // 10
    std::uint64_t unk18;  // 18
    Entry_640b30* pTable;  // 20
};
static_assert(offsetof(ScatterTable_640b30, pTable) == 0x20, "pTable offset");
