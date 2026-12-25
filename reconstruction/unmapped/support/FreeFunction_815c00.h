// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function815c00, Point815c00, x, y, z, Points815c00, data, unknown, count, accept815c00: GUESS(low)
#pragma once

struct Point815c00 {
    float x, y, z;
};

struct Points815c00 {
    Point815c00* data;
    unsigned long long unknown;
    unsigned count;
};

bool accept815c00(Point815c00*, Point815c00*);

bool Function815c00(Point815c00* origin, Points815c00* points);
