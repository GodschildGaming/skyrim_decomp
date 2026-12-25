// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function27feb0, Obj_27feb0, flags110, value118, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_27feb0
{
    std::uint8_t unk00[0x110];
    std::uint8_t flags110;
    std::uint8_t unk111[0x07];
    std::uint32_t value118;
};
static_assert(offsetof(Obj_27feb0, flags110) == 0x110, "flags110 offset");
static_assert(offsetof(Obj_27feb0, value118) == 0x118, "value118 offset");

std::uint32_t Function27feb0(const Obj_27feb0* a_obj);  // compared: 0x27feb0
