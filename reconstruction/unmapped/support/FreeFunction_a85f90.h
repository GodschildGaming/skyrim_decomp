// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona85f90, Streama85f90, end78, cursor80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Streama85f90
{
    std::uint8_t unk00[0x78];
    const std::uint8_t* end78;
    const std::uint8_t* cursor80;
};
static_assert(offsetof(Streama85f90, end78) == 0x78, "Streama85f90::end78 offset");
static_assert(offsetof(Streama85f90, cursor80) == 0x80, "Streama85f90::cursor80 offset");

std::uint8_t Functiona85f90(Streama85f90* a_stream);
