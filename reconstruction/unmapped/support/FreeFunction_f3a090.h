// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf3a090, Planef3a090, Pointf3a090, Spheref3a090, unknown, normal, distance, center, radius, x, y, z: GUESS(low)
#pragma once

struct Pointf3a090 {
    float x, y, z;
};

struct Planef3a090 {
    unsigned char unknown[8];
    Pointf3a090 normal;
    float distance;
};

struct Spheref3a090 {
    unsigned char unknown[8];
    Pointf3a090 center;
    float radius;
};

bool Functionf3a090(float time, const Planef3a090* plane, const Pointf3a090* start,
    const Spheref3a090* sphere, const Pointf3a090* end);
