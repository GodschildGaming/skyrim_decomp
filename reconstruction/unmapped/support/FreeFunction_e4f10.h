// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4f10, Vectore4f10, x, y, z, g_sourcee4f10, g_destinatione4f10: GUESS(low)
#pragma once

struct Vectore4f10 {
    float x;
    float y;
    float z;
};

extern "C" {
    extern Vectore4f10 g_sourcee4f10;
    extern Vectore4f10 g_destinatione4f10;
}

void Functione4f10();
