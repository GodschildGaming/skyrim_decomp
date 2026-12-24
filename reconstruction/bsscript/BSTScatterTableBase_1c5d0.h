// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit bsscript/Key322a60.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table207e298: GUESS(low); the same object as materialTypeTable in the merged unit skyrim_shared/audio/BGSMaterialType_3220d0.h, whose type for it has no destructor
// g_chainEnd207e288: GUESS(low)
#pragma once

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key322a60.h"

// The marker that ends every chain of this table type; its address is 0x207e288.
extern std::uint8_t g_chainEnd207e288[4];

// The table from a material id to its material type.
extern BSTScatterTableBase<Key322a60, Value322a60> g_table207e298;  // address 0x207e298
