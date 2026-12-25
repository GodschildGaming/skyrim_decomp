// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf5fc20, Data_f5fc20, Vec4_f5fc20, Invert_ef8d30, gLimit_17f4248: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_f5fc20
{
    float x;
    float y;
    float z;
    float w;
};

struct Data_f5fc20
{
    float x00;
    float y04;
    float z08;
    Vec4_f5fc20 vec0C;
    float w1C;
};
static_assert(offsetof(Data_f5fc20, x00) == 0x00, "Data_f5fc20::x00 offset");
static_assert(offsetof(Data_f5fc20, y04) == 0x04, "Data_f5fc20::y04 offset");
static_assert(offsetof(Data_f5fc20, z08) == 0x08, "Data_f5fc20::z08 offset");
static_assert(offsetof(Data_f5fc20, vec0C) == 0x0C, "Data_f5fc20::vec0C offset");
static_assert(offsetof(Data_f5fc20, w1C) == 0x1C, "Data_f5fc20::w1C offset");

extern const float gLimit_17f4248;

Vec4_f5fc20 Invert_ef8d30(const Vec4_f5fc20& a_in);

void Functionf5fc20(const Data_f5fc20* a_in, Data_f5fc20* a_out);  // compared: 0xf5fc20
