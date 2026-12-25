// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcba80, Objfcba80, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objfcba80
{
    std::uint8_t unk00[0x2C];  // 00
    float value2C;             // 2C
};
static_assert(offsetof(Objfcba80, value2C) == 0x2C, "value2C offset");

std::uint32_t Functionfcba80(const Objfcba80* a_obj);  // compared: 0xfcba80
