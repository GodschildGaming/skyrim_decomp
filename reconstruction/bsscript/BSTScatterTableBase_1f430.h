// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key3a2b60.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table209a470: GUESS(low); named after its address
// g_chainEnd209a370: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key3a2b60.h"

// The marker that ends every chain of this table type; its address is 0x209a370.
extern std::uint8_t g_chainEnd209a370[4];

// A global hash table; what it holds is not identified.
extern BSTScatterTableBase<Key3a2b60, Value3a2b60> g_table209a470;  // address 0x209a470
