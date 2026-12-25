// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function582c00, Item_582c00, g_begin582c00, g_end582c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_582c00
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t id10;        // 10
};
static_assert(offsetof(Item_582c00, id10) == 0x10, "Item_582c00::id10 offset");

extern Item_582c00** g_begin582c00;
extern Item_582c00** g_end582c00;

Item_582c00* Function582c00(std::uint32_t a_id);  // compared: 0x582c00
