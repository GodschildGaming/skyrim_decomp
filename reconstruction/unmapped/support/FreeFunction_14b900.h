// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b900, Obj_14b900, value18C, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_14b900
{
    std::uint8_t unk00[0x18C];
    std::int32_t value18C;
};
static_assert(offsetof(Obj_14b900, value18C) == 0x18C, "value18C offset");

void Function14b900(Obj_14b900* a_obj);  // compared: 0x14b900
