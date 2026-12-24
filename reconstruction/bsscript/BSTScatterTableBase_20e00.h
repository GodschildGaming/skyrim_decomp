// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included headers of 0x9bb380 and 0x293b10).
// Code origin: original reconstruction from the pinned image listing; the table class and its key and value come from the merged headers The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, KillTable: SYMBOLS(tesv-2013-map)
// g_table209cc30, g_sentinel207b65c: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/Key293b10.h"

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Key293b10, Value293b10>::~BSTScatterTableBase()
{
    KillTable();
}

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel207b65c[];

// The merged BGSLoadGameBuffer_3d2c90.h declares the same object as g_formValueMap209cc30, with a class that has neither
// members nor a destructor, so it cannot be defined through that declaration.
// The functions at 0x3d2b80, 0x3d2c90 and 0x3d2d10 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData209cc30, as storage without a type.
extern BSTScatterTableBase<Key293b10, Value293b10> g_table209cc30;
