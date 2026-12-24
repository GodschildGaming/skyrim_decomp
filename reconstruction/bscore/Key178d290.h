// Source exposure: mixed (the pinned image listing; community declarations and symbol map names through the included header).
// Code origin: original reconstruction from the pinned image listing; written from this author's unit for 0x1740120 (bscore/Key1740120), same change, with the addresses of this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Key178d290, Value178d290, Key178d290::unk00, Value178d290::unk00: STANDIN GUESS(low)
// Adapted bodies: none in this header; the .cpp names its own.
#pragma once

#include "BSTScatterTable_1740120.h"

// guess: the clearing function at 0x4b61a0 shows what an entry holds: the key needs no release; the value shares an object counted at its offset 0x8.
struct Key178d290
{
    std::uint64_t unk00;  // 00
};

struct Value178d290
{
    std::uint64_t unk00;  // 00
};

// ClearEachImpl is the callee at 0x4b61a0 and IgnoreEntry the function at 0x4b6570, both declared only.
// The end-of-chain mark is at 0x20b2f58.
using Table178d290 = BSTScatterTable_1740120<Key178d290, Value178d290>;
static_assert(sizeof(Table178d290::Entry) == 0x18, "Table178d290::Entry size");
static_assert(offsetof(Table178d290, endOfChain) == 0x10, "Table178d290::endOfChain offset");
static_assert(offsetof(Table178d290, entries) == 0x20, "Table178d290::entries offset");
static_assert(sizeof(Table178d290) == 0x28, "Table178d290 size");
