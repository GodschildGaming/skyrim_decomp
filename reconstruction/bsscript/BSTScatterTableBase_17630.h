// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key27ab80.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table207aef8: GUESS(low); the same object as gFormTable279fa0 in the merged unit skyrim_shared/forms/TESObjectACTI_279fa0.h, whose type for it has no destructor
// g_chainEnd207ae98: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key27ab80.h"

// The marker that ends every chain of this table type; its address is 0x207ae98.
extern std::uint8_t g_chainEnd207ae98[4];

// The table from a form id to a pointer that the function at 0x279fa0 searches.
extern BSTScatterTableBase<Key27ab80, Value27ab80> g_table207aef8;  // address 0x207aef8
