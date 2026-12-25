// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function28bb20, Obj28bb20, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj28bb20
{
    std::uint8_t unk00[0x19C];  // 00
    std::uint8_t value19C;      // 19C
    std::uint8_t unk19D;        // 19D
    std::uint8_t flags19E;      // 19E
};
static_assert(offsetof(Obj28bb20, value19C) == 0x19C, "value19C offset");
static_assert(offsetof(Obj28bb20, flags19E) == 0x19E, "flags19E offset");

void Function28bb20(Obj28bb20* a_obj, std::uint32_t a_value);  // compared: 0x28bb20
