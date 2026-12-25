// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d6e40, RngState_1d6e40, g_scale_1d6e40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RngState_1d6e40 {
    std::uint8_t unk00[0x10];

    RngState_1d6e40();
    ~RngState_1d6e40();
    std::uint32_t Next_ce44e0(std::uint32_t maxVal);
};

extern const float g_scale_1d6e40;

float Function1d6e40(float minVal, float maxVal);
