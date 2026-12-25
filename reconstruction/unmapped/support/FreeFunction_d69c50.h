// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond69c50, Functiond69d30, Obj_d69c50, ptr08, a_obj, a_arg, a_flag, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_d69c50
{
    std::uint8_t unk00[0x08];
    void* ptr08;
};
static_assert(offsetof(Obj_d69c50, ptr08) == 0x08, "ptr08 offset");

void Functiond69d30(const Obj_d69c50* a_obj, std::uint32_t a_flag, void* a_ptr, void* a_arg);
void Functiond69c50(const Obj_d69c50* a_obj, void* a_arg);  // compared: 0xd69c50
