// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond70730, ItemD70730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemD70730
{
    void* ptr00;             // 0x00
    std::uint8_t flag08;     // 0x08
    std::uint8_t unk09[7];   // 0x09
    std::uint64_t value10;   // 0x10
};
static_assert(offsetof(ItemD70730, flag08) == 0x08, "flag08 offset");
static_assert(offsetof(ItemD70730, value10) == 0x10, "value10 offset");

ItemD70730* Functiond70730(ItemD70730* a_item, void* a_ptr);  // compared: 0xd70730
