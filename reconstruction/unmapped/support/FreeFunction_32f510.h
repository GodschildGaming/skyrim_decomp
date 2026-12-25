// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32f510, Obj32f510, value100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj32f510
{
    std::uint8_t unk00[0x100];
    std::uint32_t value100;
};
static_assert(offsetof(Obj32f510, value100) == 0x100, "Obj32f510::value100 offset");

Obj32f510* Function32f510(Obj32f510* a_obj);
