// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x3a5580).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map)
// g_table209a578, g_sentinel209a648: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a5580.h"

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Key3a5580, Value3a5580>::~BSTScatterTableBase()
{
    KillTable();
}

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel209a648[];

// The functions at 0x1bf060, 0x3a48c0 and 0x3a4c00 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData209a578, as storage without a type.
extern BSTScatterTableBase<Key3a5580, Value3a5580> g_table209a578;
