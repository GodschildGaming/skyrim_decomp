// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_6024e0, Vec3Pair_6024e0, g_zeroVec_6024e0, Function6024e0: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_6024e0
{
    float x00;
    float y04;
    float z08;

    Vec3_6024e0() = default;

    inline Vec3_6024e0(const Vec3_6024e0& a_rhs)
        : x00(a_rhs.x00)
        , y04(a_rhs.y04)
        , z08(a_rhs.z08)
    {
    }

    inline Vec3_6024e0& operator=(const Vec3_6024e0& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }
};

static_assert(sizeof(Vec3_6024e0) == 0x0C, "layout");

struct Vec3Pair_6024e0
{
    Vec3_6024e0 first00;
    Vec3_6024e0 second0C;
};

static_assert(offsetof(Vec3Pair_6024e0, second0C) == 0x0C, "layout");
static_assert(sizeof(Vec3Pair_6024e0) == 0x18, "layout");

extern Vec3_6024e0 g_zeroVec_6024e0;

Vec3Pair_6024e0* Function6024e0(Vec3Pair_6024e0* a_dst);
