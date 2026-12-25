// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c1d0, Table154c1d0, Obj154c1d0, Slot154c1d0, g_table154c1d0, g_defX154c1d0, g_defY154c1d0, g_defZ154c1d0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table154c1d0
{
    std::uint8_t unk00[0x54];  // 00
    std::uint8_t offset54;     // 54
};
static_assert(offsetof(Table154c1d0, offset54) == 0x54, "offset54 offset");

union Slot154c1d0
{
    std::uint64_t u64;
    float f;
};
static_assert(sizeof(Slot154c1d0) == 0x08, "Slot154c1d0 size");

struct Obj154c1d0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t* data08;     // 08
};
static_assert(offsetof(Obj154c1d0, data08) == 0x08, "data08 offset");

extern Table154c1d0* g_table154c1d0;
extern const float g_defX154c1d0;
extern const float g_defY154c1d0;
extern const float g_defZ154c1d0;

void Function154c1d0(Obj154c1d0* a_obj);  // compared: 0x154c1d0
