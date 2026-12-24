// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community names, through the included header of 0x9bb380).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header The form of the unit follows this author's own unit for 0x1fbb0, bsscript/BSTScatterTableBase_1fbb0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase: SYMBOLS(tesv-2013-map)
// Key107a820, Key107a820::raw, Value107a820, Value107a820::object, CountedObject107a820: GUESS(low); from what the destructor at 0x107a820 releases, the key is one pointer-sized value
// g_table20d1e78, g_sentinel20d1a74: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"

class CountedObject107a820;

// What the key points to is not worked out here.
struct Key107a820
{
    std::uint64_t raw;  // 00
};

// One reference to a counted object.
struct Value107a820
{
    CountedObject107a820* object;  // 00
};

// Callee at 0x107a820, declared only: releases every entry and frees the storage.
template <>
BSTScatterTableBase<Key107a820, Value107a820>::~BSTScatterTableBase();

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel20d1a74[];

// The functions at 0x106c670, 0x10729a0 and 0x1072a70 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData20d1e78, as storage without a type.
extern BSTScatterTableBase<Key107a820, Value107a820> g_table20d1e78;
