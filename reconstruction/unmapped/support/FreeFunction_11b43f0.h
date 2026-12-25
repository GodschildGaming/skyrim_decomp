// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b43f0, Owner11b43f0, Helper11b2690, unk00, val44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner11b43f0 {
    std::uint8_t unk00[0x44];
    std::int32_t val44;
};
static_assert(offsetof(Owner11b43f0, val44) == 0x44, "Owner11b43f0::val44 offset");

void Helper11b2690(const Owner11b43f0* a_self, std::int32_t a_next);  // 0x1411b2690

void Function11b43f0(const Owner11b43f0* a_self);  // compared: 0x11b43f0
