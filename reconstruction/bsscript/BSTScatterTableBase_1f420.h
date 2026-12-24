// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2860.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table209a380: GUESS(low); the same object as gPtrTable3dffb0 in the merged unit skyrim_shared/quest/BGSBaseAlias_3dffb0.h, whose type for it has no destructor
// g_chainEnd209a374: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a2860.h"

// The marker that ends every chain of this table type; its address is 0x209a374.
extern std::uint8_t g_chainEnd209a374[4];

// The table from an object address to a stored value that the function at 0x3dffb0 searches.
extern BSTScatterTableBase<Key3a2860, Value3a2860> g_table209a380;  // address 0x209a380
