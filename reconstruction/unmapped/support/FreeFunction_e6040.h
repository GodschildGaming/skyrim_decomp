// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6040, Triplee6040, x, y, z, g_sourcee6040, g_copye6040: GUESS(low)
#pragma once

struct Triplee6040 {
    float x;
    float y;
    float z;
};

extern "C" {
    extern Triplee6040 g_sourcee6040;
    extern Triplee6040 g_copye6040;
}

void Functione6040();
