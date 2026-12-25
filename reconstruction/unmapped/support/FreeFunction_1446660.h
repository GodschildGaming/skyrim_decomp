// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1446660, Obj_1446660: GUESS(low)
#pragma once

#include <cstdint>

struct Obj_1446660
{
    std::uint32_t kind00;    // 00
    std::uint64_t fields[8]; // 08
};
static_assert(sizeof(Obj_1446660) == 0x48, "Obj_1446660 size");

Obj_1446660* Function1446660(Obj_1446660* a_obj);  // compared: 0x1446660
