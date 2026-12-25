// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cd840, Obj_1cd840, val2A8, val2AC, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1cd840
{
    std::uint8_t unk00[0x2A8];
    std::uint32_t val2A8;
    std::uint32_t val2AC;
};
static_assert(offsetof(Obj_1cd840, val2A8) == 0x2A8, "val2A8 offset");
static_assert(offsetof(Obj_1cd840, val2AC) == 0x2AC, "val2AC offset");

std::uint32_t Function1cd840(const Obj_1cd840* a_obj);  // compared: 0x1cd840
