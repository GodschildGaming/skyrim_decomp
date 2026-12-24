// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2c20.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table209a4a0: GUESS(low); the same object as gPtrTable2fb870 in the merged unit skyrim_shared/forms/BGSRefAlias_2fb870.h, whose type for it has no destructor
// g_chainEnd209a364: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a2c20.h"

// The marker that ends every chain of this table type; its address is 0x209a364.
extern std::uint8_t g_chainEnd209a364[4];

// The table from an object address to a stored value that the function at 0x2fb870 searches.
extern BSTScatterTableBase<Key3a2c20, Value3a2c20> g_table209a4a0;  // address 0x209a4a0
