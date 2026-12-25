// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function257f70, Obj257f70, w30, w32, w34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj257f70
{
    std::uint8_t unk00[0x30];
    std::uint16_t w30;
    std::uint16_t w32;
    std::uint16_t w34;
};
static_assert(offsetof(Obj257f70, w30) == 0x30, "Obj257f70::w30 offset");
static_assert(offsetof(Obj257f70, w32) == 0x32, "Obj257f70::w32 offset");
static_assert(offsetof(Obj257f70, w34) == 0x34, "Obj257f70::w34 offset");

void Function257f70(const Obj257f70* a_obj, std::uint16_t* a_out0, std::uint16_t* a_out1, std::uint16_t* a_out2);
