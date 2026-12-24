// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c1ed0, Limits15c1ed0, prefix, primary, gap, secondary, reserved, useSecondary, g_current15c1ed0: GUESS(low)
#pragma once

#include <cstdint>

struct Limits15c1ed0 {
    std::uint8_t prefix[200];
    int primary;
    unsigned gap;
    int secondary;
    std::uint8_t reserved[20];
    bool useSecondary;
};

extern "C" std::uint64_t g_current15c1ed0;

bool Function15c1ed0(const Limits15c1ed0* limits);
