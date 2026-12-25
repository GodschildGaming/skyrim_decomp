// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione09360, Iteme09360, Obje09360, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Iteme09360
{
    std::uint8_t unk00[0x04];  // 00
    float value04;             // 04
};
static_assert(sizeof(Iteme09360) == 0x08, "Iteme09360 size");
static_assert(offsetof(Iteme09360, value04) == 0x04, "value04 offset");

struct Obje09360
{
    Iteme09360* data00;   // 00
    std::size_t count08;  // 08
};
static_assert(offsetof(Obje09360, count08) == 0x08, "count08 offset");

float Functione09360(const Obje09360* a_obj);  // compared: 0xe09360
