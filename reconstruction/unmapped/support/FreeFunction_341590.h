// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function341590, Obj341590, flags10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj341590
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
};
static_assert(offsetof(Obj341590, flags10) == 0x10, "Obj341590::flags10 offset");

void Function341590(Obj341590* a_obj, bool a_enable);
