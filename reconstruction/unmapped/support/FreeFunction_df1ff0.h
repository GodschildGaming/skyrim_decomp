// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf1ff0, Sub_df1ff0, Obj_df1ff0, valueE9, sub28, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_df1ff0
{
    std::uint8_t unk00[0xE9];
    std::uint8_t valueE9;
};
static_assert(offsetof(Sub_df1ff0, valueE9) == 0xE9, "valueE9 offset");

struct Obj_df1ff0
{
    std::uint8_t unk00[0x28];
    const Sub_df1ff0* sub28;
};
static_assert(offsetof(Obj_df1ff0, sub28) == 0x28, "sub28 offset");

std::uint8_t Functiondf1ff0(const Obj_df1ff0* a_obj);  // compared: 0xdf1ff0
