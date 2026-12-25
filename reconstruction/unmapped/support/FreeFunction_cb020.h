// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncb020, g_src0Cb020, g_src1Cb020, g_src2Cb020, g_dst0Cb020, g_dst1Cb020, g_dst2Cb020: GUESS(low)
#pragma once

#include <xmmintrin.h>

extern const __m128 g_src0Cb020;
extern const __m128 g_src1Cb020;
extern const __m128 g_src2Cb020;
extern __m128 g_dst0Cb020;
extern __m128 g_dst1Cb020;
extern __m128 g_dst2Cb020;

void Functioncb020();  // compared: 0xcb020
