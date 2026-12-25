// Source exposure: mixed (public symbol names; sibling game-code body, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: follows the merged unit unmapped/support/ScatterTable_293780, by way of ScatterTable_1fd110, and checked against the pinned image listing; the free-slot search is included, not copied.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor_55bf40, GenerateCRC_ce2570: SYMBOLS(tesv-2013-map) STANDIN; the map's names, with the address added to tell them apart
// ScatterTable_55bf40, ScatterTableTraits_55bf40, Entry_55bf40, CRC_55bf40, TrySetAt, Block_55bf40, data, count, Grow_55c340, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// What the table keeps for one key. The caller builds it from a fresh heap block and the number of its elements.
struct Block_55bf40
{
    void* data;  // 00
    std::uint32_t count;  // 08
};
static_assert(sizeof(Block_55bf40) == 0x10, "Block_55bf40 size");

void GenerateCRC_ce2570(std::uint32_t& auiCRC, std::uint32_t auiData);  // callee at 0xce2570

inline std::uint32_t CRC_55bf40(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_ce2570(uiCRC, arData);
    return uiCRC;
}

struct Entry_55bf40
{
    Entry_55bf40(const std::uint32_t& arKey, const Block_55bf40& arValue, Entry_55bf40* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;  // 00
    Block_55bf40 Value;  // 08
    Entry_55bf40* pNext;  // 18
};
static_assert(sizeof(Entry_55bf40) == 0x20, "Entry_55bf40 size");

struct NoOpPreviousValueFunctor_55bf40
{
};

struct ScatterTableTraits_55bf40
{
    typedef Entry_55bf40 EntryType;
};

struct ScatterTable_55bf40 : public BSTScatterTableKernel<ScatterTableTraits_55bf40>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const Block_55bf40& arValue, F& arPreviousValue);  // compared: 0x55bf40

    // One attempt: returns false, with nothing stored, when no slot is free.
    template <class F>
    bool TrySetAt(std::uint32_t auiHash, const std::uint32_t& arKey, const Block_55bf40& arValue, F& arPreviousValue);

    void Grow_55c340();  // callee at 0x55c340

    Entry_55bf40* pSentinel;  // 10
    std::uint64_t unk18;  // 18
    Entry_55bf40* pTable;  // 20
};
static_assert(offsetof(ScatterTable_55bf40, pTable) == 0x20, "pTable offset");
