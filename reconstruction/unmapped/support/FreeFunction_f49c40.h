// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf49c40, Vector_f49c40, x, y, z, w: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector_f49c40 {
    float x, y, z, w;
};

bool Functionf49c40(const Vector_f49c40* left, const Vector_f49c40* right);
