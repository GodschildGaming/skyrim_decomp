// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function145310, Vec4_145310: GUESS(low)
#pragma once

#include <cstddef>

struct Vec4_145310 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(offsetof(Vec4_145310, x) == 0x00, "Vec4_145310::x offset");
static_assert(offsetof(Vec4_145310, y) == 0x04, "Vec4_145310::y offset");
static_assert(offsetof(Vec4_145310, z) == 0x08, "Vec4_145310::z offset");
static_assert(offsetof(Vec4_145310, w) == 0x0c, "Vec4_145310::w offset");

Vec4_145310* Function145310(const Vec4_145310* a_input, Vec4_145310* a_out, float a_scalar);
