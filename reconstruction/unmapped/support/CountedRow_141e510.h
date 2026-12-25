// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; DestroyItems follows the merged ItemRow_137e1f0.h.
// SPDX-License-Identifier: CC0-1.0
// HookedBuffer: declared and labelled in the included merged ItemRow_137e1f0.h
// CountedRow_141e510, CountedRow_141e510::DestroyItems, Item141e510, unk00, unk28, buffer, count, items, i: GUESS(low) STANDIN; only the size of an item and the place of its buffer are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "ItemRow_137e1f0.h"

struct Item141e510
{
    std::uint64_t unk00[2];     // 000
    HookedBuffer  buffer;       // 010
    std::uint8_t  unk28[0x138]; // 028
};
static_assert(offsetof(Item141e510, buffer) == 0x10, "buffer offset");
static_assert(sizeof(Item141e510) == 0x160, "Item141e510 size");

// A counted row of items kept in place, with the count first.
struct CountedRow_141e510
{
    void DestroyItems();  // compared: 0x141e510

    std::size_t count;     // 00
    Item141e510 items[1];  // 08, the first of count items
};
static_assert(offsetof(CountedRow_141e510, items) == 0x08, "items offset");
