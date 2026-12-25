// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione670d0, Obj_e670d0, value99, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_e670d0
{
    std::uint8_t unk00[0x99];
    std::uint8_t value99;
};
static_assert(offsetof(Obj_e670d0, value99) == 0x99, "value99 offset");

std::uint8_t Functione670d0(const Obj_e670d0* a_obj);  // compared: 0xe670d0
