// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f520, HelperD42DF0, Objd3f520, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd3f520
{
    std::uint8_t unk00[0x8];  // 00
    void* target08;           // 08
    void* arg10;              // 10
};
static_assert(offsetof(Objd3f520, target08) == 0x8, "target08 offset");
static_assert(offsetof(Objd3f520, arg10) == 0x10, "arg10 offset");

void HelperD42DF0(void* a_target, void* a_arg);

void Functiond3f520(const Objd3f520* a_obj);  // compared: 0xd3f520
