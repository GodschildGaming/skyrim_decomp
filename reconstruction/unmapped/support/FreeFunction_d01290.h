// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond01290, Obj_d01290: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_d01290
{
    std::uint8_t unk00[0x30];
    std::uint32_t x30;
    std::uint32_t y34;
    std::uint32_t z38;
};
static_assert(offsetof(Obj_d01290, x30) == 0x30, "Obj_d01290::x30 offset");
static_assert(offsetof(Obj_d01290, y34) == 0x34, "Obj_d01290::y34 offset");
static_assert(offsetof(Obj_d01290, z38) == 0x38, "Obj_d01290::z38 offset");

void Functiond01290(const Obj_d01290* a_obj, std::uint32_t* a_outX, std::uint32_t* a_outY, std::uint32_t* a_outZ);  // compared: 0xd01290
