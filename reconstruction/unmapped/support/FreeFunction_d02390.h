// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond02390, Matrix4x4_d02390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Matrix4x4_d02390 {
    float m[4][4];

    Matrix4x4_d02390()
    {
        std::memset(m, 0, sizeof(m));
        m[0][0] = 1.0f;
        m[1][1] = 1.0f;
        m[2][2] = 1.0f;
        m[3][3] = 1.0f;
    }
};
static_assert(sizeof(Matrix4x4_d02390) == 0x40, "Matrix4x4_d02390 size");
static_assert(offsetof(Matrix4x4_d02390, m) == 0x00, "m offset");

void Functiond02390(Matrix4x4_d02390* matrix);  // compared: 0xd02390
