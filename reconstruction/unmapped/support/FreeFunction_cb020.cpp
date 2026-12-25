// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcb020 Functioncb020
// Adapted bodies: none.
#include "FreeFunction_cb020.h"

// Copies three 16-byte vectors from source globals to destination globals.
void Functioncb020()
{
    const __m128 a = g_src0Cb020;
    const __m128 b = g_src1Cb020;
    g_dst0Cb020 = a;
    g_dst2Cb020 = g_src2Cb020;
    g_dst1Cb020 = b;
}
