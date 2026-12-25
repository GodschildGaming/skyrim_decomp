// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function74c350, Obj74c350, g_delta3275608: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_delta3275608;  // rva: 0x3275608

struct Obj74c350
{
    std::uint8_t unk00[0x90C];   // 0x000
    float accum90C;              // 0x90C
    std::uint8_t unk910[0x2D9];  // 0x910
    std::uint8_t flagsBE9;       // 0xBE9
};
static_assert(offsetof(Obj74c350, accum90C) == 0x90C, "accum90C offset");
static_assert(offsetof(Obj74c350, flagsBE9) == 0xBE9, "flagsBE9 offset");

void Function74c350(Obj74c350* a_obj);  // compared: 0x74c350
