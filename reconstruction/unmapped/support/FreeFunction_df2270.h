// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf2270, SubDf2270, Objdf2270, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubDf2270
{
    std::uint8_t unk00[0xE0];  // 00
    std::uint32_t valueE0;     // E0
    std::uint32_t valueE4;     // E4
};
static_assert(offsetof(SubDf2270, valueE0) == 0xE0, "valueE0 offset");
static_assert(offsetof(SubDf2270, valueE4) == 0xE4, "valueE4 offset");

struct Objdf2270
{
    std::uint8_t unk00[0x28];  // 00
    SubDf2270* sub28;          // 28
};
static_assert(offsetof(Objdf2270, sub28) == 0x28, "sub28 offset");

void Functiondf2270(Objdf2270* a_obj, std::uint32_t a_value);  // compared: 0xdf2270
