// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8c9e70, PointHolder8c9e70, PointHolder8c9e70::unk00, PointHolder8c9e70::x, PointHolder8c9e70::y, PointHolder8c9e70::z, a_from, a_to, dx, dy, dz: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// An object that holds a point; the rest of it is not known.
struct PointHolder8c9e70
{
    std::uint8_t unk00[0x10];  // 00
    float        x;            // 10
    float        y;            // 14
    float        z;            // 18
};
static_assert(offsetof(PointHolder8c9e70, x) == 0x10, "x offset");

float Function8c9e70(const PointHolder8c9e70& a_from, const PointHolder8c9e70& a_to);
