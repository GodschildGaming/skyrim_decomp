// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15731e0, Point_15731e0, x, y, z, Shape_15731e0, prefix, path, Draw_15731e0, Color_15731e0, r, g, b, a: GUESS(low)
#pragma once

struct Color_15731e0 { float r, g, b, a; };

struct Point_15731e0 {
    float x, y, z;
};

struct Shape_15731e0 {
    char prefix[40];
    char path;
};

void Draw_15731e0(void*, unsigned, const Point_15731e0*, const Color_15731e0*, const unsigned char*);

void Function15731e0(Shape_15731e0* shape, const Point_15731e0* corners, const Color_15731e0* color);
