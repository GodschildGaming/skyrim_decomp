// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Position8ac630, x, y, z, Pose8ac630, reserved, heading, position, Heading8ac630, delta, g_limit8ac630, g_scale8ac630, Function8ac630, context, from, to: GUESS(low)
#pragma once

#include <math.h>

struct Position8ac630 {
    float x;
    float y;
    float z;
};

struct Pose8ac630 {
    char reserved[80];
    float heading;
    Position8ac630 position;
};

extern float Heading8ac630(const Position8ac630* delta);
extern float g_limit8ac630;
extern const float g_scale8ac630;

bool Function8ac630(void* context, const Pose8ac630* from, const Pose8ac630* to);  // compared: 0x8ac630
