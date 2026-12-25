// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108f070, Obj_108f070, flag20, value24, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_108f070
{
    std::uint8_t unk00[0x20];
    std::uint8_t flag20;
    std::uint8_t unk21[0x03];
    std::uint32_t value24;
};
static_assert(offsetof(Obj_108f070, flag20) == 0x20, "flag20 offset");
static_assert(offsetof(Obj_108f070, value24) == 0x24, "value24 offset");

Obj_108f070* Function108f070(Obj_108f070* a_obj);  // compared: 0x108f070
