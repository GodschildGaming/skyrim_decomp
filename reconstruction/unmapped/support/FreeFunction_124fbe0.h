// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124fbe0, Function11f27c0, Obj124fbe0, g_param0_124fbe0, g_param1_124fbe0, field48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_param0_124fbe0;
extern float g_param1_124fbe0;

struct Obj124fbe0
{
    std::uint8_t unk00[0x48];
    std::uint8_t field48[0x04];
};
static_assert(offsetof(Obj124fbe0, field48) == 0x48, "Obj124fbe0::field48 offset");

void Function11f27c0(void* a_dst, void* a_field, float a_p0, float a_p1);
void Function124fbe0(Obj124fbe0* a_obj, void* a_dst);
