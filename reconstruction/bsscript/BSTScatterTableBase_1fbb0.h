// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included header of 0x9bb380).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase: SYMBOLS(tesv-2013-map)
// Key3cb520, Key3cb520::raw, Value3cb520, Value3cb520::object, CountedObject3cb520: GUESS(low); from what the destructor at 0x3cb520 releases, the key is one pointer-sized value
// g_table209c960, g_sentinel209cc1c: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

class CountedObject3cb520;

// What the key points to is not worked out here.
struct Key3cb520
{
    std::uint64_t raw;  // 00
};

// One reference to a counted object.
struct Value3cb520
{
    CountedObject3cb520* object;  // 00
};

// Callee at 0x3cb520, declared only: releases every entry and frees the storage.
template <>
BSTScatterTableBase<Key3cb520, Value3cb520>::~BSTScatterTableBase();

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel209cc1c[];

// The functions at 0x3c0080, 0x3c14a0 and 0x3c3cb0 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData209c960, as storage without a type.
extern BSTScatterTableBase<Key3cb520, Value3cb520> g_table209c960;
