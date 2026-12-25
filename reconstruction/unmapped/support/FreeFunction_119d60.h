// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119d60, Bounds119d60, unk00, val04, unk08, val0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bounds119d60 {
    std::uint8_t unk00[0x04];
    float val04;
    std::uint8_t unk08[0x04];
    float val0C;
};
static_assert(offsetof(Bounds119d60, val04) == 0x04, "Bounds119d60::val04 offset");
static_assert(offsetof(Bounds119d60, val0C) == 0x0C, "Bounds119d60::val0C offset");

Bounds119d60* Function119d60(Bounds119d60* a_self, float a_delta);  // compared: 0x119d60
