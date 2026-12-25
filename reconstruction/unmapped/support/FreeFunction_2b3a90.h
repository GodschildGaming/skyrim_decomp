// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2b3a90, Obj2b3a90, Grid2b3a90, Vec2b3a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec2b3a90
{
    float x00;  // 0x00
    float y04;  // 0x04
    float z08;  // 0x08
};
static_assert(offsetof(Vec2b3a90, z08) == 0x08, "z08 offset");

struct Grid2b3a90
{
    std::uint8_t unk00[0x20];       // 0x0000
    float cells20[1];               // 0x0020
    std::uint8_t unk24[0x499C];     // 0x0024
    float baseZ49C0;                // 0x49C0
};
static_assert(offsetof(Grid2b3a90, cells20) == 0x20, "cells20 offset");
static_assert(offsetof(Grid2b3a90, baseZ49C0) == 0x49C0, "baseZ49C0 offset");

struct Obj2b3a90
{
    std::uint8_t unk00[0x40];  // 0x00
    Grid2b3a90* grid40;        // 0x40
};
static_assert(offsetof(Obj2b3a90, grid40) == 0x40, "grid40 offset");

void Function2b3a90(Obj2b3a90* a_obj, std::int32_t a_row, std::int32_t a_col, const Vec2b3a90* a_pos);  // compared: 0x2b3a90
