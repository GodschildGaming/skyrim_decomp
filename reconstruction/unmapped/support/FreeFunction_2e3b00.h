// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e3b00, Item2e3b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item2e3b00
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t unk14[0x06];
    std::uint8_t kind1A;
};
static_assert(offsetof(Item2e3b00, flags10) == 0x10, "offset");
static_assert(offsetof(Item2e3b00, kind1A) == 0x1A, "offset");

bool Function2e3b00(const Item2e3b00* item);  // compared: 0x2e3b00
