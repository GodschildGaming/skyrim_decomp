// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point_1573140, x, y, z, Submit_1573140, context, count, points, style, Function1573140: GUESS(low)
#pragma once

#include <cstdint>

struct Point_1573140 {
    float x, y, z;
};

extern "C" void Submit_1573140(void* context, unsigned count, const Point_1573140* points, void* style);

void Function1573140(void* context, const Point_1573140* points, void* style);
