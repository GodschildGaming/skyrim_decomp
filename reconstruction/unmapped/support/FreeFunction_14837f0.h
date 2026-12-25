// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14837f0, Function147bfd0, Obj14837f0, sub1A0, flag1269: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14837f0
{
    std::uint8_t unk00[0x1A0];
    std::uint8_t sub1A0[0x10C9];
    char flag1269;
};
static_assert(offsetof(Obj14837f0, sub1A0) == 0x1A0, "Obj14837f0::sub1A0 offset");
static_assert(offsetof(Obj14837f0, flag1269) == 0x1269, "Obj14837f0::flag1269 offset");

void Function147bfd0(void* a_sub);
void Function14837f0(Obj14837f0* a_obj);
