// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf79760, Objf79760, g_defaultf79760, value44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_defaultf79760;

struct Objf79760
{
    std::uint8_t unk00[0x44];
    float value44;
};
static_assert(offsetof(Objf79760, value44) == 0x44, "Objf79760::value44 offset");

float Functionf79760(const Objf79760* a_obj, std::uint16_t a_flag);
