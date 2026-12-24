// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond03b90, Bounds_d03b90, low, high: GUESS(low)
#pragma once

struct Bounds_d03b90
{
    float low[3];
    float high[3];
};

void Functiond03b90(Bounds_d03b90* result, const Bounds_d03b90* start, const Bounds_d03b90* end, float weight);  // compared: 0xd03b90
