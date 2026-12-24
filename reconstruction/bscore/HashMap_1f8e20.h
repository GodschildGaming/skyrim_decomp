// Source exposure: mixed (the pinned image listing; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: the table layout is adapted from the merged 0x1079a70 (unmapped/support/ScatterTable_1079a70.h); the constructor is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, EntryType, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from the included header
// HashMap_1f8e20, ScatterTable_1f8e20, ScatterTableTraits_1f8e20, Entry_1f8e20, g_chainEnd_20791fc, unk00, table, pSentinel, unk18, pTable: GUESS(low) STANDIN; the key and value types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTScatterTableKernel_12b7770.h"

struct Entry_1f8e20;

extern Entry_1f8e20 g_chainEnd_20791fc;  // 0x20791fc; the address that ends every chain of this table type

struct ScatterTableTraits_1f8e20
{
    typedef Entry_1f8e20 EntryType;
};

// A chained hash table that has no storage yet.
struct ScatterTable_1f8e20 : public BSTScatterTableKernel<ScatterTableTraits_1f8e20>
{
    ScatterTable_1f8e20()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = &g_chainEnd_20791fc;
        pTable = nullptr;
    }

    Entry_1f8e20* pSentinel;  // 10
    std::uint64_t unk18;  // 18, not set by the constructor
    Entry_1f8e20* pTable;  // 20
};
static_assert(offsetof(ScatterTable_1f8e20, pTable) == 0x20, "ScatterTable_1f8e20 pTable offset");

class HashMap_1f8e20
{
public:
    HashMap_1f8e20();

    std::uint64_t unk00;  // 00, not set by the constructor
    ScatterTable_1f8e20 table;  // 08
};
static_assert(sizeof(HashMap_1f8e20) == 0x30, "HashMap_1f8e20 size");
