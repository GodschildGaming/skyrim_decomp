// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function328e40, Pair328e40, first00, second02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair328e40
{
    std::uint16_t first00;
    std::uint16_t second02;
};
static_assert(offsetof(Pair328e40, first00) == 0x00, "Pair328e40::first00 offset");
static_assert(offsetof(Pair328e40, second02) == 0x02, "Pair328e40::second02 offset");

void Function328e40(Pair328e40* a_pair);
