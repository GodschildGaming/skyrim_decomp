// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond803b0, Vec4D803b0, ObjD803b0, Sub18D803b0, Sub38D803b0, DataD803b0, g_divisor1a2b270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

struct Vec4D803b0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C
};

struct DataD803b0
{
    std::uint8_t unk00[0x58];  // 0x00
    Vec4D803b0 vec58;          // 0x58
};
static_assert(offsetof(DataD803b0, vec58) == 0x58, "vec58 offset");

struct Sub18D803b0
{
    std::uint8_t unk00[0x40];  // 0x00
    const DataD803b0* data40;  // 0x40
};
static_assert(offsetof(Sub18D803b0, data40) == 0x40, "data40 offset");

struct Sub38D803b0
{
    std::uint8_t unk00[0x18];  // 0x00
    const Sub18D803b0* sub18;  // 0x18
};
static_assert(offsetof(Sub38D803b0, sub18) == 0x18, "sub18 offset");

struct ObjD803b0
{
    std::uint8_t unk00[0x38];  // 0x00
    const Sub38D803b0* sub38;  // 0x38
};
static_assert(offsetof(ObjD803b0, sub38) == 0x38, "sub38 offset");

extern const __m128 g_divisor1a2b270;

Vec4D803b0* Functiond803b0(const ObjD803b0* a_obj, Vec4D803b0* a_out);  // compared: 0xd803b0
