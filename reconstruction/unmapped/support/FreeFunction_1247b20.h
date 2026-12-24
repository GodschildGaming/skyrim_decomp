// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1247b20, Point_1247b20, Segment_1247b20, x, y, z, origin, radius, delta, style_1247b20, emit_1247b20: GUESS(low)
#pragma once

struct Point_1247b20 {
    float x, y, z;
};

struct Segment_1247b20 {
    Point_1247b20 origin;
    float radius;
    Point_1247b20 delta;
};

extern "C" {
    extern const unsigned char style_1247b20[];
    void emit_1247b20(void*, float, const Point_1247b20*, void*, const unsigned char*);
}

void Function1247b20(const Segment_1247b20* segment, void* output, void* context);
