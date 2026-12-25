// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2612b0, Obj_2612b0, g_scale2612b0, valueD0, flagsDC, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_2612b0
{
    std::uint8_t unk00[0xD0];
    float valueD0;
    std::uint8_t unkD4[0x08];
    std::uint8_t flagsDC;
};
static_assert(offsetof(Obj_2612b0, valueD0) == 0xD0, "valueD0 offset");
static_assert(offsetof(Obj_2612b0, flagsDC) == 0xDC, "flagsDC offset");

extern const float g_scale2612b0;

float Function2612b0(const Obj_2612b0* a_obj);  // compared: 0x2612b0
