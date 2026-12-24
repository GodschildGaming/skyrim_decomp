// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2aa0.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table209a440: GUESS(low); named after its address
// g_chainEnd209a36c: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a2aa0.h"

// The marker that ends every chain of this table type; its address is 0x209a36c.
extern std::uint8_t g_chainEnd209a36c[4];

// A global hash table; what it holds is not identified.
extern BSTScatterTableBase<Key3a2aa0, Value3a2aa0> g_table209a440;  // address 0x209a440
