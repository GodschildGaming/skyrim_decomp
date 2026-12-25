// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1062420, Vec3_1062420, TransformData_1062420, g_zeroVec_1062420: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_1062420
{
    float x00;
    float y04;
    float z08;

    Vec3_1062420() = default;

    inline Vec3_1062420& operator=(const Vec3_1062420& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }
};
static_assert(sizeof(Vec3_1062420) == 0x0C, "Vec3_1062420 size");

struct TransformData_1062420
{
    void* owner00;
    Vec3_1062420 vec08;
    Vec3_1062420 vec14;
    Vec3_1062420 vec20;
};
static_assert(offsetof(TransformData_1062420, owner00) == 0x00, "TransformData_1062420::owner00 offset");
static_assert(offsetof(TransformData_1062420, vec08) == 0x08, "TransformData_1062420::vec08 offset");
static_assert(offsetof(TransformData_1062420, vec14) == 0x14, "TransformData_1062420::vec14 offset");
static_assert(offsetof(TransformData_1062420, vec20) == 0x20, "TransformData_1062420::vec20 offset");

extern Vec3_1062420 g_zeroVec_1062420;

TransformData_1062420* Function1062420(TransformData_1062420* a_dst);  // compared: 0x1062420
