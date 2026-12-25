// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2595e0, Vec2_2595e0: GUESS(low)
#pragma once

#include <cstdint>

struct Vec2_2595e0 {
    float x;
    float y;
};

bool Function2595e0(const Vec2_2595e0* a_a, const Vec2_2595e0* a_b, std::int32_t a_radius);
