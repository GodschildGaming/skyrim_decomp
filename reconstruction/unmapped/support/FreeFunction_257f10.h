// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AngleTriple_257f10, Function257f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AngleTriple_257f10
{
    std::uint8_t unk00[0x30];
    std::int16_t x30;
    std::int16_t y32;
    std::int16_t z34;
};

static_assert(offsetof(AngleTriple_257f10, x30) == 0x30, "layout");
static_assert(offsetof(AngleTriple_257f10, y32) == 0x32, "layout");
static_assert(offsetof(AngleTriple_257f10, z34) == 0x34, "layout");

void Function257f10(AngleTriple_257f10* a_dst, std::int16_t a_x, std::int16_t a_y, std::int16_t a_z);
