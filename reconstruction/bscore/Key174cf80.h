// Source exposure: mixed (the pinned image listing; community declarations and symbol map names through the included header).
// Code origin: original reconstruction from the pinned image listing; written from this author's unit for 0x1740120 (bscore/Key1740120), same change, with the addresses of this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key174cf80, Value174cf80, Key174cf80::unk00, Value174cf80::unk00: STANDIN GUESS(low)
// Adapted bodies: none in this header; the .cpp names its own.
#pragma once

#include "BSTScatterTable_1740120.h"

// guess: the clearing function at 0x3f37e0 shows what an entry holds: the key is a pooled string, released through 0xeb1100; the value needs no release.
struct Key174cf80
{
    std::uint64_t unk00;  // 00
};

struct Value174cf80
{
    std::uint64_t unk00;  // 00
};

// ClearEachImpl is the callee at 0x3f37e0 and IgnoreEntry the function at 0x3f47f0, both declared only.
// The end-of-chain mark is at 0x209dea0.
using Table174cf80 = BSTScatterTable_1740120<Key174cf80, Value174cf80>;
static_assert(sizeof(Table174cf80::Entry) == 0x18, "Table174cf80::Entry size");
static_assert(offsetof(Table174cf80, endOfChain) == 0x10, "Table174cf80::endOfChain offset");
static_assert(offsetof(Table174cf80, entries) == 0x20, "Table174cf80::entries offset");
static_assert(sizeof(Table174cf80) == 0x28, "Table174cf80 size");
