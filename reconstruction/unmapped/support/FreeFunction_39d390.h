// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39d390, Vec3_39d390, Data39d390, x, y, z, w00, w02, v04, v10, v1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_39d390
{
    float x; // 00
    float y; // 04
    float z; // 08
};
static_assert(sizeof(Vec3_39d390) == 0x0C, "Vec3_39d390 size");

struct Data39d390
{
    std::uint16_t w00; // 00
    std::uint16_t w02; // 02
    Vec3_39d390 v04;   // 04
    Vec3_39d390 v10;   // 10
    Vec3_39d390 v1C;   // 1C
};
static_assert(offsetof(Data39d390, w00) == 0x00, "Data39d390::w00");
static_assert(offsetof(Data39d390, w02) == 0x02, "Data39d390::w02");
static_assert(offsetof(Data39d390, v04) == 0x04, "Data39d390::v04");
static_assert(offsetof(Data39d390, v10) == 0x10, "Data39d390::v10");
static_assert(offsetof(Data39d390, v1C) == 0x1C, "Data39d390::v1C");

bool Function39d390(const Data39d390* a_lhs, const Data39d390* a_rhs);
