// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f49e0, Point4f49e0, Pair4f49e0, x, y, z, unknown, first, second, distanceSquared4f49e0: GUESS(low)
#pragma once

struct Point4f49e0 {
    float x, y, z;
};

struct Pair4f49e0 {
    unsigned char unknown[0x38];
    Point4f49e0 first, second;
};

inline float distanceSquared4f49e0(const Point4f49e0& a, const Point4f49e0& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

bool Function4f49e0(const Pair4f49e0* pair, const Point4f49e0* point);  // compared: 0x4f49e0
