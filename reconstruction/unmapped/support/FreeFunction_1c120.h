// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c120, Vector1c120, x, y, z, source1c120, destination1c120: GUESS(low)
#pragma once

struct Vector1c120 {
    float x, y, z;
};

extern "C" {
extern Vector1c120 source1c120;
extern Vector1c120 destination1c120;
}

void Function1c120();
