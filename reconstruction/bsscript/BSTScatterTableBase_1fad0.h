// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x3cb3a0).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map)
// g_table209c8c0, g_sentinel209cc20: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3cb3a0.h"

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Key3cb3a0, Value3cb3a0>::~BSTScatterTableBase()
{
    KillTable();
}

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel209cc20[];

// The functions at 0x3c6bd0, 0x3c8c00 and 0x3c8d00 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData209c8c0, as storage without a type.
extern BSTScatterTableBase<Key3cb3a0, Value3cb3a0> g_table209c8c0;
