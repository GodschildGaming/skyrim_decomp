// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function94beb0, Config94beb0, Item94beb0, g_config94beb0, Helper341650, unk00, flag11, flags10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Config94beb0 {
    std::uint8_t unk00[0x11];
    std::uint8_t flag11;
};
static_assert(offsetof(Config94beb0, flag11) == 0x11, "Config94beb0::flag11 offset");

struct Item94beb0 {
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
};
static_assert(offsetof(Item94beb0, flags10) == 0x10, "Item94beb0::flags10 offset");

extern const Config94beb0* g_config94beb0;

bool Helper341650(const Item94beb0* a_item);

bool Function94beb0(void* a_unused, const Item94beb0* a_item);  // compared: 0x94beb0
