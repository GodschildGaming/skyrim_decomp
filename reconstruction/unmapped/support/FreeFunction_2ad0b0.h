// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ad0b0, Function2bc640, Inner2ad0b0, Obj2ad0b0, value49BC, ptr30, ptr40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner2ad0b0
{
    std::uint8_t unk00[0x49BC];
    std::uint32_t value49BC;
};
static_assert(offsetof(Inner2ad0b0, value49BC) == 0x49BC, "Inner2ad0b0::value49BC offset");

struct Obj2ad0b0
{
    std::uint8_t unk00[0x30];
    void* ptr30;
    std::uint8_t unk38[0x08];
    Inner2ad0b0* ptr40;
};
static_assert(offsetof(Obj2ad0b0, ptr30) == 0x30, "Obj2ad0b0::ptr30 offset");
static_assert(offsetof(Obj2ad0b0, ptr40) == 0x40, "Obj2ad0b0::ptr40 offset");

std::uint32_t Function2bc640(void* a_target);
std::uint32_t Function2ad0b0(const Obj2ad0b0* a_obj);
