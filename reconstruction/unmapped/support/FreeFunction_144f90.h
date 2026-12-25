// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144f90, Params_144f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Params_144f90
{
    float value00;
    std::uint32_t zero04;
    float value08;
    std::uint32_t zero0C;
    float value10;
    float value14;
};
static_assert(offsetof(Params_144f90, value08) == 0x08, "Params_144f90::value08 offset");
static_assert(offsetof(Params_144f90, value10) == 0x10, "Params_144f90::value10 offset");
static_assert(offsetof(Params_144f90, value14) == 0x14, "Params_144f90::value14 offset");

void Function144f90(Params_144f90* a_out);  // compared: 0x144f90
