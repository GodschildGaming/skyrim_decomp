// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionceabb0, Obj_ceabb0, base1238, a_obj, a_addr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_ceabb0
{
    std::uint8_t unk00[0x1238];
    std::uintptr_t base1238;
};
static_assert(offsetof(Obj_ceabb0, base1238) == 0x1238, "base1238 offset");

std::uintptr_t Functionceabb0(const Obj_ceabb0* a_obj, std::uintptr_t a_addr);  // compared: 0xceabb0
