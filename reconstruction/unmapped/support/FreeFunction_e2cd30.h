// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2cd30, g_scaleE2cd30, Obje2cd30, a_obj, a_denom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje2cd30
{
    std::uint8_t unk00[0x24];  // 00
    std::int32_t value24;      // 24
};
static_assert(offsetof(Obje2cd30, value24) == 0x24, "value24 offset");

extern const float g_scaleE2cd30;

float Functione2cd30(const Obje2cd30* a_obj, std::int32_t a_denom);  // compared: 0xe2cd30
