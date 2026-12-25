// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function497770, Inner497770, Obj497770, value24, type24, ptr30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner497770
{
    std::uint8_t unk00[0x24];
    float value24;
};
static_assert(offsetof(Inner497770, value24) == 0x24, "Inner497770::value24 offset");

struct Obj497770
{
    std::uint8_t unk00[0x24];
    std::uint8_t type24;
    std::uint8_t unk25[0x0B];
    const Inner497770* ptr30;
};
static_assert(offsetof(Obj497770, type24) == 0x24, "Obj497770::type24 offset");
static_assert(offsetof(Obj497770, ptr30) == 0x30, "Obj497770::ptr30 offset");

float Function497770(const Obj497770* a_obj);
