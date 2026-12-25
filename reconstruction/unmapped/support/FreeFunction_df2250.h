// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf2250, ObjDf2250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjDf2250
{
    std::uint8_t unk00[0xE0];  // 0x00
    std::uint32_t valueE0;     // 0xE0
    std::uint32_t valueE4;     // 0xE4
};
static_assert(offsetof(ObjDf2250, valueE0) == 0xE0, "valueE0 offset");
static_assert(offsetof(ObjDf2250, valueE4) == 0xE4, "valueE4 offset");

void Functiondf2250(ObjDf2250* a_obj, std::uint32_t a_count);  // compared: 0xdf2250
