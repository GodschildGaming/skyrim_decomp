// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncaf90, Blockcaf90, InitBlockcaf90, g_destcaf90, g_row0caf90, g_row1caf90, g_row2caf90, g_row3caf90, row0, row1, row2, row3: GUESS(low)
#pragma once

#include <cstddef>
#include <xmmintrin.h>

struct alignas(16) Blockcaf90
{
    __m128 row0; // 00
    __m128 row1; // 10
    __m128 row2; // 20
    __m128 row3; // 30
};
static_assert(sizeof(Blockcaf90) == 0x40, "Blockcaf90 size");
static_assert(offsetof(Blockcaf90, row0) == 0x00, "Blockcaf90::row0");
static_assert(offsetof(Blockcaf90, row1) == 0x10, "Blockcaf90::row1");
static_assert(offsetof(Blockcaf90, row2) == 0x20, "Blockcaf90::row2");
static_assert(offsetof(Blockcaf90, row3) == 0x30, "Blockcaf90::row3");

extern Blockcaf90 g_destcaf90;
extern const __m128 g_row0caf90;
extern const __m128 g_row1caf90;
extern const __m128 g_row2caf90;
extern const __m128 g_row3caf90;

void InitBlockcaf90(Blockcaf90* a_block);

void Functioncaf90();
