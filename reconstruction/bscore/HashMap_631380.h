// Source exposure: mixed (the pinned image listing; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: Stamped as a twin of 0x1f8e20 (bscore/HashMap_1f8e20, same change): source copied; the entry type and the end marker differ.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, EntryType, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from the included header
// HashMap_631380, ScatterTable_631380, ScatterTableTraits_631380, Entry_631380, g_chainEnd_20b55b0, unk00, table, pSentinel, unk18, pTable: GUESS(low) STANDIN; the key and value types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTScatterTableKernel_12b7770.h"

struct Entry_631380;

extern Entry_631380 g_chainEnd_20b55b0;  // 0x20b55b0; the address that ends every chain of this table type

struct ScatterTableTraits_631380
{
    typedef Entry_631380 EntryType;
};

// A chained hash table that has no storage yet.
struct ScatterTable_631380 : public BSTScatterTableKernel<ScatterTableTraits_631380>
{
    ScatterTable_631380()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = &g_chainEnd_20b55b0;
        pTable = nullptr;
    }

    Entry_631380* pSentinel;  // 10
    std::uint64_t unk18;  // 18, not set by the constructor
    Entry_631380* pTable;  // 20
};
static_assert(offsetof(ScatterTable_631380, pTable) == 0x20, "ScatterTable_631380 pTable offset");

class HashMap_631380
{
public:
    HashMap_631380();

    std::uint64_t unk00;  // 00, not set by the constructor
    ScatterTable_631380 table;  // 08
};
static_assert(sizeof(HashMap_631380) == 0x30, "HashMap_631380 size");
