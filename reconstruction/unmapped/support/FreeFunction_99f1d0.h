// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function99f1d0, g_singleton99f1d0, Obj99f1d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj99f1d0
{
    std::uint8_t unk00[0x1C1];  // 000
    std::uint8_t flag1C1;       // 1C1
};
static_assert(offsetof(Obj99f1d0, flag1C1) == 0x1C1, "flag1C1 offset");

extern Obj99f1d0* g_singleton99f1d0;

bool Function99f1d0();  // compared: 0x99f1d0
