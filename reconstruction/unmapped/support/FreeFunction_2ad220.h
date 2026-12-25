// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ad220, Inner2ad220, Obj2ad220, flags40, ptr128, ptr30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner2ad220
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
    std::uint8_t unk41[0xE7];
    void* ptr128;
};
static_assert(offsetof(Inner2ad220, flags40) == 0x40, "Inner2ad220::flags40 offset");
static_assert(offsetof(Inner2ad220, ptr128) == 0x128, "Inner2ad220::ptr128 offset");

struct Obj2ad220
{
    std::uint8_t unk00[0x30];
    Inner2ad220* ptr30;
};
static_assert(offsetof(Obj2ad220, ptr30) == 0x30, "Obj2ad220::ptr30 offset");

void* Function2ad220(const Obj2ad220* a_obj);
