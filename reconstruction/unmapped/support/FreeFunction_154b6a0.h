// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Table_154b6a0, Self_154b6a0, Mat4_154b6a0, map50, buf08, rows00, g_table_154b6a0, BuildMat_154b6a0, Function154b6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_154b6a0
{
    std::uint8_t unk00[0x50];
    std::uint8_t map50[1];
};

static_assert(offsetof(Table_154b6a0, map50) == 0x50, "layout");

struct Self_154b6a0
{
    std::uint8_t unk00[0x08];
    float* buf08;
};

static_assert(offsetof(Self_154b6a0, buf08) == 0x08, "layout");

struct Mat4_154b6a0
{
    float rows00[4][4];
};

extern const Table_154b6a0* g_table_154b6a0;

void BuildMat_154b6a0(Mat4_154b6a0* a_out, const void* a_src);

void Function154b6a0(Self_154b6a0* a_self, const void* a_src, std::uint32_t a_index);
