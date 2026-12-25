// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1256c80, Function12b83c0, Obj_1256c80, sub48, a_obj, a_sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1256c80
{
    std::uint8_t unk00[0x48];
    void* sub48;
};
static_assert(offsetof(Obj_1256c80, sub48) == 0x48, "sub48 offset");

bool Function12b83c0(void* a_sub);
bool Function1256c80(const Obj_1256c80* a_obj);  // compared: 0x1256c80
