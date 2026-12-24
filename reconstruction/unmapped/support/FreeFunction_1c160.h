// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c160, Triple_1c160, x, y, z, g_source_1c160, g_destination_1c160: GUESS(low)
#pragma once

struct Triple_1c160 {
    float x;
    float y;
    float z;
};

extern "C" {
extern const Triple_1c160 g_source_1c160;
extern Triple_1c160 g_destination_1c160;
}

void Function1c160();
