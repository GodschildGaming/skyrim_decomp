// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncddac0, Functioncea430, Obj_cddac0, sub430, a_obj, a_index, a_ptr, a_sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_cddac0
{
    std::uint8_t unk00[0x430];
    void* sub430;
};
static_assert(offsetof(Obj_cddac0, sub430) == 0x430, "sub430 offset");

bool Functioncea430(void* a_sub, const void* a_ptr, std::uint32_t a_index);
bool Functioncddac0(const Obj_cddac0* a_obj, std::uint32_t a_index, const void* a_ptr);  // compared: 0xcddac0
