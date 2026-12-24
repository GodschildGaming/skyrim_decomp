// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionb4100, Triple_b4100, x, y, z, g_source_b4100, g_destination_b4100: GUESS(low)
#pragma once

struct Triple_b4100 {
    float x;
    float y;
    float z;
};

extern "C" {
extern const Triple_b4100 g_source_b4100;
extern Triple_b4100 g_destination_b4100;
}

void Functionb4100();
