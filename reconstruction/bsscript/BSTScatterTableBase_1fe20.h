// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x3cb460).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map)
// g_table209c990, g_sentinel209cc18: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3cb460.h"

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Key3cb460, Value3cb460>::~BSTScatterTableBase()
{
    KillTable();
}

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel209cc18[];

// The functions at 0x3bef50, 0x3befc0 and 0x3bf0f0 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData209c990, as storage without a type.
extern BSTScatterTableBase<Key3cb460, Value3cb460> g_table209c990;
