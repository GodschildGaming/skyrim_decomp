// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c7060, Sub15c7060, Obj15c7060, Helper15C51C0, a_obj, a_skip: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub15c7060
{
    std::uint8_t unk00[0x68];  // 00
    std::int32_t count68;      // 68
    std::uint8_t unk6C[0x24];  // 6C
    std::int32_t index90;      // 90
};
static_assert(offsetof(Sub15c7060, count68) == 0x68, "count68 offset");
static_assert(offsetof(Sub15c7060, index90) == 0x90, "index90 offset");

struct Obj15c7060
{
    std::uint8_t unk000[0x88];   // 000
    std::int32_t mode88;         // 088
    std::uint8_t unk08C[0x44];   // 08C
    std::int32_t curD0;          // 0D0
    std::int32_t limitD4;        // 0D4
    std::uint8_t unk0D8[0xB8];   // 0D8
    Sub15c7060* sub190;          // 190
};
static_assert(offsetof(Obj15c7060, mode88) == 0x88, "mode88 offset");
static_assert(offsetof(Obj15c7060, curD0) == 0xD0, "curD0 offset");
static_assert(offsetof(Obj15c7060, limitD4) == 0xD4, "limitD4 offset");
static_assert(offsetof(Obj15c7060, sub190) == 0x190, "sub190 offset");

void Helper15C51C0(Sub15c7060* a_sub, std::int32_t a_nextIndex);

void Function15c7060(Obj15c7060* a_obj, bool a_skip);  // compared: 0x15c7060
