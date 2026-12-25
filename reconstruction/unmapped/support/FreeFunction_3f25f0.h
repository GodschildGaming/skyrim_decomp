// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3f25f0, Sub_3f25f0, Obj_3f25f0, TableEntry_3f25f0, g_table3f25f0, index32, sub20, value00, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_3f25f0
{
    std::uint8_t unk00[0x32];
    std::uint16_t index32;
};
static_assert(offsetof(Sub_3f25f0, index32) == 0x32, "index32 offset");

struct Obj_3f25f0
{
    std::uint8_t unk00[0x20];
    Sub_3f25f0* sub20;
};
static_assert(offsetof(Obj_3f25f0, sub20) == 0x20, "sub20 offset");

struct TableEntry_3f25f0
{
    std::uint32_t value00;
    std::uint8_t unk04[0x24];
};
static_assert(sizeof(TableEntry_3f25f0) == 0x28, "TableEntry_3f25f0 size");
static_assert(offsetof(TableEntry_3f25f0, value00) == 0x00, "value00 offset");

extern const TableEntry_3f25f0 g_table3f25f0[];

std::uint32_t Function3f25f0(const Obj_3f25f0* a_obj);  // compared: 0x3f25f0
