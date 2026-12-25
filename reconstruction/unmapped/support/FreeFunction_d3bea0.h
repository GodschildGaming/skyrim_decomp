// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3bea0, Functiond3bec0, Obj_d3bea0, ptr08, a_obj, a_flag, a_zero, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_d3bea0
{
    std::uint8_t unk00[0x08];
    void* ptr08;
};
static_assert(offsetof(Obj_d3bea0, ptr08) == 0x08, "ptr08 offset");

void Functiond3bec0(const Obj_d3bea0* a_obj, std::uint32_t a_zero, void* a_ptr, std::uint32_t a_flag);
void Functiond3bea0(const Obj_d3bea0* a_obj, bool a_flag);  // compared: 0xd3bea0
