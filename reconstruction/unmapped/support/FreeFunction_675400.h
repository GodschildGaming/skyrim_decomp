// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function675400, g_zero675400, Sub675400, Obj675400, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub675400
{
    std::uint8_t unk00[0x4C];  // 00
    std::uint32_t value4C;     // 4C
};
static_assert(offsetof(Sub675400, value4C) == 0x4C, "value4C offset");

struct Obj675400
{
    std::uint8_t unk00[0xF8];  // 00
    const Sub675400* subF8;    // F8
};
static_assert(offsetof(Obj675400, subF8) == 0xF8, "subF8 offset");

extern const float g_zero675400;

float Function675400(const Obj675400* a_obj);  // compared: 0x675400
