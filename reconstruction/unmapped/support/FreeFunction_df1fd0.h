// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf1fd0, Innerdf1fd0, Objdf1fd0, valueE8, ptr28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerdf1fd0
{
    std::uint8_t unk00[0xE8];
    std::uint8_t valueE8;
};
static_assert(offsetof(Innerdf1fd0, valueE8) == 0xE8, "Innerdf1fd0::valueE8 offset");

struct Objdf1fd0
{
    std::uint8_t unk00[0x28];
    const Innerdf1fd0* ptr28;
};
static_assert(offsetof(Objdf1fd0, ptr28) == 0x28, "Objdf1fd0::ptr28 offset");

std::uint8_t Functiondf1fd0(const Objdf1fd0* a_obj);
