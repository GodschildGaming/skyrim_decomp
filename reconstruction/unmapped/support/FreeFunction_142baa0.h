// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142baa0, Inner142baa0, Obj142baa0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner142baa0
{
    std::uint8_t* base00;  // 00
    std::size_t size08;    // 08
};
static_assert(offsetof(Inner142baa0, size08) == 0x8, "size08 offset");

struct Obj142baa0
{
    const Inner142baa0* inner00;  // 00
};

std::uint8_t* Function142baa0(const Obj142baa0* a_obj);  // compared: 0x142baa0
