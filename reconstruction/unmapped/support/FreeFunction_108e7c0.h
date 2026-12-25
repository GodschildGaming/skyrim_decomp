// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108e7c0, Vec4_108e7c0, Source_108e7c0, g_lutA_108e7c0, g_lutB_108e7c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

struct Vec4_108e7c0 {
    __m128 v;
};
static_assert(sizeof(Vec4_108e7c0) == 0x10, "Vec4_108e7c0 size mismatch");

struct Source_108e7c0 {
    std::uint8_t unk00[0xF0];
    __m128 minF0;
    __m128 max100;
    std::uint8_t unk110[0x30];
    std::uint32_t idx140;
};
static_assert(offsetof(Source_108e7c0, minF0) == 0xF0, "Source_108e7c0::minF0 offset mismatch");
static_assert(offsetof(Source_108e7c0, max100) == 0x100, "Source_108e7c0::max100 offset mismatch");
static_assert(offsetof(Source_108e7c0, idx140) == 0x140, "Source_108e7c0::idx140 offset mismatch");

extern const std::uint8_t g_lutA_108e7c0[];
extern const float g_lutB_108e7c0[];

Vec4_108e7c0* Function108e7c0(const Source_108e7c0* self, Vec4_108e7c0* out, std::uint32_t arg2, std::uint32_t arg3);
