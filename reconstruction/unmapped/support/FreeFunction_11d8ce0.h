// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d8ce0, Point_11d8ce0, x, y, z, Trace_11d8ce0: GUESS(low)
#pragma once

struct Point_11d8ce0 {
    float x, y, z;
};

extern "C" bool Trace_11d8ce0(void*, const Point_11d8ce0*, float, float, bool, void*, void*, float);

bool Function11d8ce0(void* context, const Point_11d8ce0& center, float radius, float height,
                     float range, bool filter, void* source, void* result, float scale);
