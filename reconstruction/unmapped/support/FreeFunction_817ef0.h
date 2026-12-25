// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function817ef0, Obj817ef0, q00, w08, b0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj817ef0
{
    std::uint64_t q00;
    std::uint16_t w08;
    std::uint8_t b0A;
};
static_assert(offsetof(Obj817ef0, q00) == 0x00, "Obj817ef0::q00 offset");
static_assert(offsetof(Obj817ef0, w08) == 0x08, "Obj817ef0::w08 offset");
static_assert(offsetof(Obj817ef0, b0A) == 0x0A, "Obj817ef0::b0A offset");

Obj817ef0* Function817ef0(Obj817ef0* a_obj);
