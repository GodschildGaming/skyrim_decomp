// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2ce0.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table209a4d0: GUESS(low); named after its address
// g_chainEnd209a360: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a2ce0.h"

// The marker that ends every chain of this table type; its address is 0x209a360.
extern std::uint8_t g_chainEnd209a360[4];

// A global hash table; what it holds is not identified.
extern BSTScatterTableBase<Key3a2ce0, Value3a2ce0> g_table209a4d0;  // address 0x209a4d0
