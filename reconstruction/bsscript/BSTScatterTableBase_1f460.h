// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x3a2920).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map)
// g_table209a3e0, g_sentinel209a368: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a2920.h"

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Key3a2920, Value3a2920>::~BSTScatterTableBase()
{
    KillTable();
}

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel209a368[];

// The functions at 0x39f0c0, 0x39f970 and 0x39fde0 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData209a3e0, as storage without a type.
extern BSTScatterTableBase<Key3a2920, Value3a2920> g_table209a3e0;
