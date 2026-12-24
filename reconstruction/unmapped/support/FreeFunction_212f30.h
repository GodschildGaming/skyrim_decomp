// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function212f30, Record_212f30, unknown, id, Point_212f30, point, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_212f30 {
    float x;
    float y;
    float z;
};

struct Record_212f30 {
    std::uint64_t unknown;
    unsigned id;
    Point_212f30 point;
};

bool Function212f30(const Record_212f30* left, const Record_212f30* right);  // compared: 0x212f30
