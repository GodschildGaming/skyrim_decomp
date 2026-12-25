// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b8e0, Obj14b8e0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14b8e0
{
    std::uint8_t unk00[0x18C];  // 00
    std::int32_t value18C;      // 18C
};
static_assert(offsetof(Obj14b8e0, value18C) == 0x18C, "value18C offset");

void Function14b8e0(Obj14b8e0* a_obj);  // compared: 0x14b8e0
