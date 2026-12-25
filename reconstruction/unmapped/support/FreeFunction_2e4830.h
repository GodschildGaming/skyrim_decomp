// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e4830, Info_2e4830, Obj_2e4830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info_2e4830
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t type1A;       // 1A
};
static_assert(offsetof(Info_2e4830, type1A) == 0x1A, "Info_2e4830::type1A offset");

struct Obj_2e4830
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t flags10;     // 10
    std::uint8_t unk14[0x2C];  // 14
    Info_2e4830* info40;       // 40
};
static_assert(offsetof(Obj_2e4830, flags10) == 0x10, "Obj_2e4830::flags10 offset");
static_assert(offsetof(Obj_2e4830, info40) == 0x40, "Obj_2e4830::info40 offset");

void Function2e4830(Obj_2e4830* a_obj, bool a_enable);  // compared: 0x2e4830
