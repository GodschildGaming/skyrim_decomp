// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0xfffef0 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffef0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Entry14ae9c0, Entry14ae9c0::unk00, Entry14ae9c0::text, Array14ae9c0, Array14ae9c0::unk00, Array14ae9c0::entries: GUESS(low) STANDIN; the array that owns the entries is not identified
// Function14ae9c0, a_array, a_start, a_count, entry, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

struct Entry14ae9c0
{
    std::uint64_t unk00;  // 00
    BSFixedString text;   // 08
};
static_assert(offsetof(Entry14ae9c0, text) == 0x8, "Entry14ae9c0::text offset");
static_assert(sizeof(Entry14ae9c0) == 0x10, "Entry14ae9c0 size");

struct Array14ae9c0
{
    std::uint64_t unk00;    // 00
    Entry14ae9c0* entries;  // 08
};
static_assert(offsetof(Array14ae9c0, entries) == 0x8, "Array14ae9c0::entries offset");

void Function14ae9c0(Array14ae9c0* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x14ae9c0
