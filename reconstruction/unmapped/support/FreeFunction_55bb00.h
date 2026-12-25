// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55bb00, Inner_55bb00, Mid_55bb00, Obj_55bb00, flagF4, inner30, mid60, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_55bb00
{
    std::uint8_t unk00[0xF4];
    std::uint8_t flagF4;
};
static_assert(offsetof(Inner_55bb00, flagF4) == 0xF4, "flagF4 offset");

struct Mid_55bb00
{
    std::uint8_t unk00[0x30];
    Inner_55bb00* inner30;
};
static_assert(offsetof(Mid_55bb00, inner30) == 0x30, "inner30 offset");

struct Obj_55bb00
{
    std::uint8_t unk00[0x60];
    Mid_55bb00* mid60;
};
static_assert(offsetof(Obj_55bb00, mid60) == 0x60, "mid60 offset");

bool Function55bb00(const Obj_55bb00* a_obj);  // compared: 0x55bb00
