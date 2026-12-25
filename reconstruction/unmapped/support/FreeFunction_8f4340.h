// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f4340, Data_8f4340, Src_8f4340, values, dataE8, a_src, a_dst: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_8f4340
{
    std::uint32_t values[9];
};
static_assert(sizeof(Data_8f4340) == 0x24, "Data_8f4340 size");

struct Src_8f4340
{
    std::uint8_t unk00[0xE8];
    Data_8f4340 dataE8;
};
static_assert(offsetof(Src_8f4340, dataE8) == 0xE8, "dataE8 offset");

void Function8f4340(const Src_8f4340* a_src, Data_8f4340* a_dst);  // compared: 0x8f4340
