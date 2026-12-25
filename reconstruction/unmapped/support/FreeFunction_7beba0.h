// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7beba0, Obj7beba0, g_table19369f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7beba0
{
    std::uint8_t unk00[0x0C];  // 0x00
    std::int32_t index0C;      // 0x0C
};
static_assert(offsetof(Obj7beba0, index0C) == 0x0C, "index0C offset");

extern const std::int32_t g_table19369f0[];

std::int32_t Function7beba0(const Obj7beba0* a_obj);  // compared: 0x7beba0
