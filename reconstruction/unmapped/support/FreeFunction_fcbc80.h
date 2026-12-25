// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcbc80, Vec4Fcbc80, Objfcbc80, g_initFcbc80, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4Fcbc80
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4Fcbc80) == 0x10, "Vec4Fcbc80 size");

struct Objfcbc80
{
    Vec4Fcbc80 row00;  // 00
    Vec4Fcbc80 row10;  // 10
    Vec4Fcbc80 row20;  // 20
};
static_assert(offsetof(Objfcbc80, row10) == 0x10, "row10 offset");
static_assert(offsetof(Objfcbc80, row20) == 0x20, "row20 offset");

extern alignas(16) const Vec4Fcbc80 g_initFcbc80;

void Functionfcbc80(Objfcbc80* a_obj);  // compared: 0xfcbc80
