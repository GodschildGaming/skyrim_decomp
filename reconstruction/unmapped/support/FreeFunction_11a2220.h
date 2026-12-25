// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2220, Item11a2220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item11a2220
{
    std::uint8_t unk00[0x08];
    std::uint32_t flags08;
    std::uint8_t unk0C[0x3C];
    std::uint8_t data48;
};
static_assert(offsetof(Item11a2220, flags08) == 0x08, "offset");
static_assert(offsetof(Item11a2220, data48) == 0x48, "offset");

std::uint32_t Function11a2220(const void* ctx, Item11a2220* item, void** outData);  // compared: 0x11a2220
