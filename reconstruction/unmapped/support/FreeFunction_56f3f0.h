// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56f3f0, Vector56f3f0, Input56f3f0, Request56f3f0, Dispatch56f3f0, g_kind56f3f0, x, y, z, unknown, origin, scale, direction, kind, lengthSquared: GUESS(low)
#pragma once

#include <cstddef>

struct Vector56f3f0 {
    float x, y, z;
};

struct Input56f3f0 {
    void* unknown;
    Vector56f3f0 origin;
    float scale;
    Vector56f3f0 direction;
};

struct Request56f3f0 {
    unsigned kind;
    Vector56f3f0 origin;
    Vector56f3f0 direction;
    float lengthSquared;
    float scale;
};

extern unsigned g_kind56f3f0;
void Dispatch56f3f0(const Request56f3f0&);

void Function56f3f0(const Input56f3f0& input);
