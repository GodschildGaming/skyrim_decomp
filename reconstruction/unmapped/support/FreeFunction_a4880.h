// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona4880, Vectora4880, x, y, z, g_sourcea4880, g_destinationa4880: GUESS(low)
#pragma once

struct Vectora4880 {
    float x;
    float y;
    float z;
};

extern "C" {
    extern Vectora4880 g_sourcea4880;
    extern Vectora4880 g_destinationa4880;
}

void Functiona4880();
