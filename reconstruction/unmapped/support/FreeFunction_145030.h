// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function145030, Vec6_145030: GUESS(low)
#pragma once

#include <cstddef>

struct Vec6_145030 {
    float v[6];
};

static_assert(sizeof(Vec6_145030) == 0x18, "");

Vec6_145030* Function145030(Vec6_145030* a_vec, float a_scale);
