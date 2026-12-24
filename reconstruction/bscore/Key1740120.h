// Source exposure: mixed (the pinned image listing; community declarations and symbol map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key1740120, Value1740120, Key1740120::unk00, Value1740120::unk00: STANDIN GUESS(low)
// Adapted bodies: none.
#pragma once

#include "BSTScatterTable_1740120.h"

// guess: the clearing function at 0x1c56f0 shows what an entry holds: the key is a pooled string, released through 0xeb1100; the value shares an object counted at its offset 0x10.
struct Key1740120
{
    std::uint64_t unk00;  // 00
};

struct Value1740120
{
    std::uint64_t unk00;  // 00
};

// ClearEachImpl is the callee at 0x1c56f0 and IgnoreEntry the function at 0x1c8180, both declared only.
// The end-of-chain mark is at 0x2077c8c.
using Table1740120 = BSTScatterTable_1740120<Key1740120, Value1740120>;
static_assert(sizeof(Table1740120::Entry) == 0x18, "Table1740120::Entry size");
static_assert(offsetof(Table1740120, endOfChain) == 0x10, "Table1740120::endOfChain offset");
static_assert(offsetof(Table1740120, entries) == 0x20, "Table1740120::entries offset");
static_assert(sizeof(Table1740120) == 0x28, "Table1740120 size");
