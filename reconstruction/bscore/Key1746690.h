// Source exposure: mixed (the pinned image listing; community declarations and symbol map names through the included header).
// Code origin: original reconstruction from the pinned image listing; written from this author's unit for 0x1740120 (bscore/Key1740120), same change, with the addresses of this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key1746690, Value1746690, Key1746690::unk00, Value1746690::unk00: STANDIN GUESS(low)
// Adapted bodies: none in this header; the .cpp names its own.
#pragma once

#include "BSTScatterTable_1740120.h"

// guess: the clearing function at 0x27a770 shows what an entry holds: the key is a pooled string, released through 0xeb1100; the value needs no release.
struct Key1746690
{
    std::uint64_t unk00;  // 00
};

struct Value1746690
{
    std::uint64_t unk00;  // 00
};

// ClearEachImpl is the callee at 0x27a770 and IgnoreEntry the function at 0x27adf0, both declared only.
// The end-of-chain mark is at 0x207ae9c.
using Table1746690 = BSTScatterTable_1740120<Key1746690, Value1746690>;
static_assert(sizeof(Table1746690::Entry) == 0x18, "Table1746690::Entry size");
static_assert(offsetof(Table1746690, endOfChain) == 0x10, "Table1746690::endOfChain offset");
static_assert(offsetof(Table1746690, entries) == 0x20, "Table1746690::entries offset");
static_assert(sizeof(Table1746690) == 0x28, "Table1746690 size");
