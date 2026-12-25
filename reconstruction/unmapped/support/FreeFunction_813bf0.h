// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function813bf0, Obj_813bf0, Arg_813bf0, level10, level00, flag03, a_obj, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_813bf0
{
    std::uint8_t unk00[0x10];
    std::uint8_t level10;
};
static_assert(offsetof(Obj_813bf0, level10) == 0x10, "level10 offset");

struct Arg_813bf0
{
    std::uint8_t level00;
    std::uint8_t unk01[0x02];
    std::uint8_t flag03;
};
static_assert(offsetof(Arg_813bf0, level00) == 0x00, "level00 offset");
static_assert(offsetof(Arg_813bf0, flag03) == 0x03, "flag03 offset");

bool Function813bf0(const Obj_813bf0* a_obj, const Arg_813bf0* a_arg);  // compared: 0x813bf0
