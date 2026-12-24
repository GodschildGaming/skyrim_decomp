// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recordcc3300, Updatecc3300, unk00, time, unk28, unk30: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Recordcc3300
{
    std::uint8_t unk00[0x24];  // 00
    float time;                // 24
    std::uint8_t unk28[8];     // 28
    __m128 unk30;              // 30

    void Updatecc3300(float a_expected, float a_time);
};
