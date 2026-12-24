// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11c4e50, Point11c4e50, x, y, z, Query11c4e50, unknown, center, radius, active, GetBounds11c4e50, TestBounds11c4e50: GUESS(low)
#pragma once

struct Point11c4e50 {
    float x, y, z;
};

struct Query11c4e50 {
    unsigned long long unknown;
    Point11c4e50 center;
    float radius;
    bool active;
};

extern "C" bool GetBounds11c4e50(void*, unsigned short, unsigned, Point11c4e50*, Point11c4e50*);
extern "C" bool TestBounds11c4e50(Point11c4e50*, float, Point11c4e50*, Point11c4e50*);

unsigned Function11c4e50(Query11c4e50* query, void* source, unsigned short index, unsigned flags);
