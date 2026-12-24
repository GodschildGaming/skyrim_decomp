// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfa8e40, Vectorfa8e40, x, y, z, w, g_sourcefa8e40: GUESS(low)
#pragma once

struct Vectorfa8e40 {
    float x;
    float y;
    float z;
    float w;
};

extern "C" float g_sourcefa8e40[3];

Vectorfa8e40* Functionfa8e40(Vectorfa8e40* result);
