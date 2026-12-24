// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Transformc363e0, Scalec363e0, Hostc363e0, SetScalec363e0, columns, unk00, scale, unk08, transform: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Transformc363e0
{
    void Scalec363e0(const __m128& a_scale);

    __m128 columns[4];  // 00
};

struct Hostc363e0
{
    std::uint32_t unk00;        // 00
    float scale;                // 04
    std::uint8_t unk08[0x18];   // 08
    Transformc363e0 transform;  // 20

    void SetScalec363e0(float a_scale);
};
