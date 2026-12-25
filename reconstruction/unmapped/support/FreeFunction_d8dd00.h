// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8dd00, Objd8dd00, value00, value04, value08, flag0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd8dd00
{
    std::uint32_t value00;
    std::uint32_t value04;
    std::uint32_t value08;
    std::uint8_t flag0C;
};
static_assert(offsetof(Objd8dd00, value04) == 0x04, "Objd8dd00::value04 offset");
static_assert(offsetof(Objd8dd00, value08) == 0x08, "Objd8dd00::value08 offset");
static_assert(offsetof(Objd8dd00, flag0C) == 0x0C, "Objd8dd00::flag0C offset");

Objd8dd00* Functiond8dd00(Objd8dd00* a_obj);
