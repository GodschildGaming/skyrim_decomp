// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ItemOwner52cd80, ItemOwner52cd80::Function52cd80, ItemOwner52cd80::unk00, ItemOwner52cd80::items, ItemOwner52cd80::capacity, ItemOwner52cd80::count, Item52cd80, Item52cd80::unk00, Item52cd80::unk20, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item52cd80
{
    std::uint8_t unk00[0x20];  // 00
    const void*  unk20;        // 20
};
static_assert(offsetof(Item52cd80, unk20) == 0x20, "the compared pointer sits at 0x20");

class ItemOwner52cd80
{
public:
    Item52cd80* Function52cd80(const void* a_key) const;  // compared: 0x52cd80

    std::uint8_t  unk00[0x20];  // 00
    Item52cd80**  items;        // 20
    std::uint64_t capacity;     // 28
    std::uint32_t count;        // 30
};
static_assert(offsetof(ItemOwner52cd80, items) == 0x20, "the items start at 0x20");
static_assert(offsetof(ItemOwner52cd80, count) == 0x30, "the count sits at 0x30");
