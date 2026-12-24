// Source exposure: mixed (the pinned image listing; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: Stamped as a twin of 0x1f8e20 (bscore/HashMap_1f8e20, same change): source copied; the entry type and the end marker differ.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, EntryType, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from the included header
// HashMap_3ddd60, ScatterTable_3ddd60, ScatterTableTraits_3ddd60, Entry_3ddd60, g_chainEnd_209cc80, unk00, table, pSentinel, unk18, pTable: GUESS(low) STANDIN; the key and value types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTScatterTableKernel_12b7770.h"

struct Entry_3ddd60;

extern Entry_3ddd60 g_chainEnd_209cc80;  // 0x209cc80; the address that ends every chain of this table type

struct ScatterTableTraits_3ddd60
{
    typedef Entry_3ddd60 EntryType;
};

// A chained hash table that has no storage yet.
struct ScatterTable_3ddd60 : public BSTScatterTableKernel<ScatterTableTraits_3ddd60>
{
    ScatterTable_3ddd60()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = &g_chainEnd_209cc80;
        pTable = nullptr;
    }

    Entry_3ddd60* pSentinel;  // 10
    std::uint64_t unk18;  // 18, not set by the constructor
    Entry_3ddd60* pTable;  // 20
};
static_assert(offsetof(ScatterTable_3ddd60, pTable) == 0x20, "ScatterTable_3ddd60 pTable offset");

class HashMap_3ddd60
{
public:
    HashMap_3ddd60();

    std::uint64_t unk00;  // 00, not set by the constructor
    ScatterTable_3ddd60 table;  // 08
};
static_assert(sizeof(HashMap_3ddd60) == 0x30, "HashMap_3ddd60 size");
