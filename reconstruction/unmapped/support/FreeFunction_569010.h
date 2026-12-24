// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function569010, Vector_569010, x, y, z, Shape_569010, orientation, origin, extent, Object_569010, unknown, radius, Probe_569010, shape, DistanceSquared_569010: GUESS(low)
#pragma once

#include <cstdint>

struct Vector_569010 {
    float x, y, z;
};

struct Shape_569010 {
    float orientation[4];
    Vector_569010 origin;
    Vector_569010 extent;
};

struct Object_569010 {
    std::uint64_t unknown;
    float orientation[4];
    Vector_569010 origin;
    float radius;
    Vector_569010 extent;
};

struct Probe_569010 {
    unsigned unknown;
    float shape[7];
    float radius;
};

extern "C" float DistanceSquared_569010(const Shape_569010*, const float*);

bool Function569010(const Object_569010* object, const Probe_569010* probe);
