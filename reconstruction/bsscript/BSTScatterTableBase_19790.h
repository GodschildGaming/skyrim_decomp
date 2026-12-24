// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key1c6630.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table207b6f0: GUESS(low); named after its address
// g_chainEnd2077c88: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key1c6630.h"

// The marker that ends every chain of this table type; its address is 0x2077c88.
extern std::uint8_t g_chainEnd2077c88[4];

// A global hash table; what it holds is not identified.
extern BSTScatterTableBase<Key1c6630, Value1c6630> g_table207b6f0;  // address 0x207b6f0
