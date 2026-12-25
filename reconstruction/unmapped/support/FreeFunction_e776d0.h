// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione776d0, Obje776d0, f00, f04, f08, flags0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje776d0
{
    std::uint32_t f00;
    std::uint32_t f04;
    std::uint32_t f08;
    std::uint8_t flags0C;
};
static_assert(offsetof(Obje776d0, f00) == 0x00, "Obje776d0::f00 offset");
static_assert(offsetof(Obje776d0, f04) == 0x04, "Obje776d0::f04 offset");
static_assert(offsetof(Obje776d0, f08) == 0x08, "Obje776d0::f08 offset");
static_assert(offsetof(Obje776d0, flags0C) == 0x0C, "Obje776d0::flags0C offset");

void Functione776d0(Obje776d0* a_dst, const Obje776d0* a_src);
