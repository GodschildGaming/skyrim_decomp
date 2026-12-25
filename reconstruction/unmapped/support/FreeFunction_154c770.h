// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154c770, Obj154c770, Table154c770, g_table20cff50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table154c770
{
    std::uint8_t unk00[0x40];     // 0x00
    std::uint8_t offsets40[1];    // 0x40
};
static_assert(offsetof(Table154c770, offsets40) == 0x40, "offsets40 offset");

struct Obj154c770
{
    std::uint8_t unk00[0x08];  // 0x00
    float* values08;           // 0x08
};
static_assert(offsetof(Obj154c770, values08) == 0x08, "values08 offset");

extern const Table154c770* g_table20cff50;  // rva: 0x20cff50

void Function154c770(
    Obj154c770* a_obj,
    std::uint32_t a_index,
    float a_x,
    float a_y,
    float a_z,
    float a_w);  // compared: 0x154c770
