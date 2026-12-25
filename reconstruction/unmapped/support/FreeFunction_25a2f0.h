// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function25a2f0, Point25a2f0, x, y, Bounds25a2f0, unknown, minX, minY, maxX, maxY, FindPoint25a2f0: GUESS(low)
#pragma once

struct Point25a2f0 {
    float x, y;
};

struct Bounds25a2f0 {
    unsigned char unknown[0x1C];
    float minX, minY, maxX, maxY;
};

Point25a2f0* FindPoint25a2f0(Bounds25a2f0*, const Point25a2f0*, float);

bool Function25a2f0(Bounds25a2f0* bounds, const Point25a2f0* from, const Point25a2f0* to, float fromRadius, float toRadius);
