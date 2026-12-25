// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function998a60, RectInt_998a60, Vec3_998a60, g_zeroVec_998a60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RectInt_998a60 {
    std::int32_t minX;
    std::int32_t maxY;
    std::int32_t maxX;
    std::int32_t minY;
};

static_assert(offsetof(RectInt_998a60, maxY) == 0x4, "");
static_assert(offsetof(RectInt_998a60, maxX) == 0x8, "");
static_assert(offsetof(RectInt_998a60, minY) == 0xC, "");

struct Vec3_998a60 {
    float x;
    float y;
    float z;
};

extern Vec3_998a60 g_zeroVec_998a60;

void Function998a60(const RectInt_998a60* a_rect, const Vec3_998a60* a_point, Vec3_998a60* a_outOffset);
