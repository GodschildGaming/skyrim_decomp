// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ca0f0, Function1ca110, Obj_1ca0f0, field58, field15C, a_obj, a_val, a_ptr1, a_ptr2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1ca0f0
{
    std::uint8_t unk00[0x58];
    std::uint8_t field58[0x104];
    std::uint32_t field15C;
};
static_assert(offsetof(Obj_1ca0f0, field58) == 0x58, "field58 offset");
static_assert(offsetof(Obj_1ca0f0, field15C) == 0x15C, "field15C offset");

void Function1ca110(Obj_1ca0f0* a_obj, std::uint32_t* a_ptr1, std::uint8_t* a_ptr2, std::uint32_t a_val);
void Function1ca0f0(Obj_1ca0f0* a_obj, std::uint32_t a_val);  // compared: 0x1ca0f0
