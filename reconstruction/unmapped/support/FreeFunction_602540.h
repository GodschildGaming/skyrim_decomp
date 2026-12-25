// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function602540, Vec3_602540, Bounds_602540, g_defaultPos_602540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_602540 {
    float x;
    float y;
    float z;
};

struct Bounds_602540 {
    std::int32_t id;
    Vec3_602540 minPos;
    Vec3_602540 maxPos;
};

static_assert(offsetof(Bounds_602540, minPos) == 0x4, "");
static_assert(offsetof(Bounds_602540, maxPos) == 0x10, "");
static_assert(sizeof(Bounds_602540) == 0x1C, "");

extern Vec3_602540 g_defaultPos_602540;

Bounds_602540* Function602540(Bounds_602540* a_out);
