// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ItemOwner52d0a0, ItemOwner52d0a0::Function52d0a0, ItemOwner52d0a0::unk00, ItemOwner52d0a0::items, ItemOwner52d0a0::capacity, ItemOwner52d0a0::count, Item52d0a0, Item52d0a0::unk00, Item52d0a0::unk18, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item52d0a0
{
    std::uint8_t unk00[0x18];  // 00
    const void*  unk18;        // 18
};
static_assert(offsetof(Item52d0a0, unk18) == 0x18, "the compared pointer sits at 0x18");

class ItemOwner52d0a0
{
public:
    Item52d0a0* Function52d0a0(const void* a_key) const;  // compared: 0x52d0a0

    std::uint8_t  unk00[0x68];  // 00
    Item52d0a0**  items;        // 68
    std::uint64_t capacity;     // 70
    std::uint32_t count;        // 78
};
static_assert(offsetof(ItemOwner52d0a0, items) == 0x68, "the items start at 0x68");
static_assert(offsetof(ItemOwner52d0a0, count) == 0x78, "the count sits at 0x78");
