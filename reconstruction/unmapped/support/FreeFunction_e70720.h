// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70720, Sube70720, Obje70720, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sube70720
{
    std::uint8_t unk00[0x4C];  // 00
    std::uint32_t val4C;       // 4C
    std::uint32_t val50;       // 50
};
static_assert(offsetof(Sube70720, val4C) == 0x4C, "val4C offset");
static_assert(offsetof(Sube70720, val50) == 0x50, "val50 offset");

struct Obje70720
{
    std::uint8_t unk00[0x50];  // 00
    std::uint32_t val50;       // 50
    Sube70720* sub58;          // 58
};
static_assert(offsetof(Obje70720, val50) == 0x50, "val50 offset");
static_assert(offsetof(Obje70720, sub58) == 0x58, "sub58 offset");

void Functione70720(Obje70720* a_obj, std::uint32_t a_value);  // compared: 0xe70720
