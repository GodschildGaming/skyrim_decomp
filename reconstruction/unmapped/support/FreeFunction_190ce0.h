// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function190ce0, Point190ce0, Record190ce0, g_reference190ce0, prefix, point, x, y, z: GUESS(low)
#pragma once

#include <cstddef>

struct Point190ce0 {
    float x;
    float y;
    float z;
};

struct Record190ce0 {
    unsigned char prefix[16];
    Point190ce0 point;
};

extern "C" const Point190ce0 g_reference190ce0;

bool Function190ce0(const Record190ce0* record);
