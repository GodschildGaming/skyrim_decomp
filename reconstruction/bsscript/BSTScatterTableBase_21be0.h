// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included header of 0x9bb380).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header The form of the unit follows this author's own unit for 0x1fbb0, bsscript/BSTScatterTableBase_1fbb0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase: SYMBOLS(tesv-2013-map)
// Key3eb4e0, Key3eb4e0::text, Value3eb4e0, Value3eb4e0::object, CountedObject3eb4e0: GUESS(low); from what the destructor at 0x3eb4e0 releases, the key is a pooled string
// g_table209ccb0, g_sentinel209cd48: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

class CountedObject3eb4e0;

// The destructor releases the key through the string release at 0xeb1100.
struct Key3eb4e0
{
    const char* text;  // 00
};

// One reference to a counted object.
struct Value3eb4e0
{
    CountedObject3eb4e0* object;  // 00
};

// Callee at 0x3eb4e0, declared only: releases every entry and frees the storage.
template <>
BSTScatterTableBase<Key3eb4e0, Value3eb4e0>::~BSTScatterTableBase();

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel209cd48[];

// The function at 0x3e8bf0 uses this table.
// The merged StaticObjectWrappers.h names the same address StaticData209ccb0, as storage without a type.
extern BSTScatterTableBase<Key3eb4e0, Value3eb4e0> g_table209ccb0;
