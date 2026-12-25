// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcb780, Vec4Fcb780, PairFcb780, g_defaultFcb780, x00, y04, z08, w0C, first00, second10: GUESS(low)
#pragma once

#include <cstddef>

struct alignas(16) Vec4Fcb780 {
    float x00;
    float y04;
    float z08;
    float w0C;
};
static_assert(sizeof(Vec4Fcb780) == 0x10, "Vec4Fcb780 size");

struct PairFcb780 {
    Vec4Fcb780 first00;
    Vec4Fcb780 second10;
};
static_assert(offsetof(PairFcb780, second10) == 0x10, "PairFcb780::second10 offset");

extern const Vec4Fcb780 g_defaultFcb780;

PairFcb780* Functionfcb780(PairFcb780* a_self);  // compared: 0xfcb780
