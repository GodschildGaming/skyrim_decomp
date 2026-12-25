// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf79090, Obj_f79090, gDefault_17ed6a8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f79090
{
    std::uint8_t unk00[0x38];
    float value38;
};
static_assert(offsetof(Obj_f79090, value38) == 0x38, "Obj_f79090::value38 offset");

extern const float gDefault_17ed6a8;

float Functionf79090(const Obj_f79090* a_obj, std::uint16_t a_flag);  // compared: 0xf79090
