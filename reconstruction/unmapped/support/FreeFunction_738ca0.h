// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function738ca0, Entry738ca0, Owner738ca0, g_indexMap738ca0, val00, unk04, unk00, entries30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry738ca0 {
    float val00;
    std::uint8_t unk04[0x04];
};
static_assert(sizeof(Entry738ca0) == 0x08, "Entry738ca0 size");

struct Owner738ca0 {
    std::uint8_t unk00[0x30];
    const Entry738ca0* entries30;
};
static_assert(offsetof(Owner738ca0, entries30) == 0x30, "Owner738ca0::entries30 offset");

extern const std::int32_t g_indexMap738ca0[];

float Function738ca0(const Owner738ca0* a_self, std::int32_t a_slot);  // compared: 0x738ca0
