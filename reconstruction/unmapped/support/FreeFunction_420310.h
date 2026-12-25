// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function420310, Obj_420310, gScale_20a79a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_420310
{
    std::uint8_t unk00[0x17C];
    float value17C;
};
static_assert(offsetof(Obj_420310, value17C) == 0x17C, "Obj_420310::value17C offset");

extern const float gScale_20a79a0;

float Function420310(void* a_unused, const Obj_420310* a_obj);  // compared: 0x420310
