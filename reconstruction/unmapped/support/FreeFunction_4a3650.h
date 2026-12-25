// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a3650, Obj4a3650, tag08, value10, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4a3650
{
    std::uint8_t unk00[0x8];
    std::uint8_t tag08;
    std::uint8_t unk09[0x7];
    std::uint8_t value10;
};

static_assert(offsetof(Obj4a3650, tag08) == 0x8, "tag08 offset");
static_assert(offsetof(Obj4a3650, value10) == 0x10, "value10 offset");

std::uint8_t Function4a3650(const Obj4a3650* a_obj);  // compared: 0x4a3650
