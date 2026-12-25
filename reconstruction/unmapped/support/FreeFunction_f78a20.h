// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf78a20, Obj_f78a20, g_default_f78a20, value48, a_obj, a_useDefault: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f78a20
{
    std::uint8_t unk00[0x48];
    float value48;
};
static_assert(offsetof(Obj_f78a20, value48) == 0x48, "value48 offset");

extern const float g_default_f78a20;

float Functionf78a20(const Obj_f78a20* a_obj, std::uint16_t a_useDefault);  // compared: 0xf78a20
