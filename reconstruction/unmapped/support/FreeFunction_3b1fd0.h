// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b1fd0, VecOwner_3b1fd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct VecOwner_3b1fd0
{
    std::uint8_t unk00[0x28];
    float x28;
    float y2C;
    float z30;
};
static_assert(offsetof(VecOwner_3b1fd0, x28) == 0x28, "VecOwner_3b1fd0::x28 offset");
static_assert(offsetof(VecOwner_3b1fd0, y2C) == 0x2C, "VecOwner_3b1fd0::y2C offset");
static_assert(offsetof(VecOwner_3b1fd0, z30) == 0x30, "VecOwner_3b1fd0::z30 offset");

float Function3b1fd0(const VecOwner_3b1fd0* a_owner);  // compared: 0x3b1fd0
