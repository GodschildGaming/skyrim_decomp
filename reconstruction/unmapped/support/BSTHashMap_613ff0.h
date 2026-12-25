// Source exposure: mixed (compared functions from the pinned image; 2013 map names; through BSTScatterTable.h, sibling game-code names, sibling symbol data, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTHashMap_613ff0, BSTHashMap_613ff0::Remove: SYMBOLS(tesv-2013-map) STANDIN; the map has BSTHashMap::Remove, this is one instance of it
// unk00, kTable: GUESS(low)
// ScatterTableTraits_613a40, Value_613a40: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "ScatterTableTraits_613a40.h"

#include <cstdint>

// A map: eight bytes of its own, then the table. Its insert is 0x613a40: the caller at 0x613900 uses both on one map.
class BSTHashMap_613ff0
{
public:
    typedef BSTScatterTable<ScatterTableTraits_613a40> TableType;
    typedef TableType::EntryType EntryType;

    bool Remove(const std::uint32_t& arKey, Value_613a40& arValue);  // compared: 0x613ff0

    std::uint64_t unk00;  // 00
    TableType kTable;     // 08
};
