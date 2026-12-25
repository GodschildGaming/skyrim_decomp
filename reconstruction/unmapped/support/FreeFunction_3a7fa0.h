// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3a7fa0, Function3a8060, Function3a9420, Obj3a7fa0, fB0, fB2, fB5, fB6, fB7, fB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj3a7fa0
{
    std::uint8_t unk00[0xB0];
    std::uint8_t fB0;
    std::uint8_t unkB1;
    std::uint8_t fB2;
    std::uint8_t unkB3[0x02];
    std::uint8_t fB5;
    std::uint8_t fB6;
    std::uint8_t fB7;
    std::uint8_t fB8;
};
static_assert(offsetof(Obj3a7fa0, fB0) == 0xB0, "Obj3a7fa0::fB0 offset");
static_assert(offsetof(Obj3a7fa0, fB2) == 0xB2, "Obj3a7fa0::fB2 offset");
static_assert(offsetof(Obj3a7fa0, fB5) == 0xB5, "Obj3a7fa0::fB5 offset");
static_assert(offsetof(Obj3a7fa0, fB6) == 0xB6, "Obj3a7fa0::fB6 offset");
static_assert(offsetof(Obj3a7fa0, fB7) == 0xB7, "Obj3a7fa0::fB7 offset");
static_assert(offsetof(Obj3a7fa0, fB8) == 0xB8, "Obj3a7fa0::fB8 offset");

void Function3a8060(Obj3a7fa0* a_obj, std::uint32_t a_arg);
void Function3a9420(Obj3a7fa0* a_obj);
void Function3a7fa0(Obj3a7fa0* a_obj, std::uint32_t a_mode, bool a_flag, std::uint32_t a_slot);
