// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53e800, Obj53e800, bits00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj53e800
{
    std::uint32_t bits00;
};
static_assert(offsetof(Obj53e800, bits00) == 0x00, "Obj53e800::bits00 offset");

bool Function53e800(const Obj53e800* a_obj, std::uint32_t a_unused, std::uint32_t a_value);
