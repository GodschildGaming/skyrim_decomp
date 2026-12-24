// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector_cfb190, x, y, z, Color_cfb190, values, Record_cfb190, unknown, kind, owner, points, color, Functioncfb190, record, a, b, c, d, e, f: GUESS(low)
#pragma once

#include <cstdint>

struct Vector_cfb190 {
    float x, y, z;
};

struct Color_cfb190 { float values[4]; };

struct Record_cfb190 {
    std::uint8_t unknown[40];
    unsigned kind;
    void* owner;
    Vector_cfb190 points[6];
    Color_cfb190 color;
};

void Functioncfb190(Record_cfb190* record, unsigned kind, void* owner,
    Vector_cfb190 a, Vector_cfb190 b, Vector_cfb190 c,
    Vector_cfb190 d, Vector_cfb190 e, Vector_cfb190 f,
    Color_cfb190 color);
