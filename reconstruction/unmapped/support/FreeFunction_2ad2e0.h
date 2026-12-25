// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ad2e0, Object2ad2e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object2ad2e0 {
    std::uint8_t unk00[0x28];
    std::uint32_t flags28;
};
static_assert(offsetof(Object2ad2e0, flags28) == 0x28, "");

void Function2ad2e0(Object2ad2e0* a_obj, bool a_enable);  // compared: 0x2ad2e0
