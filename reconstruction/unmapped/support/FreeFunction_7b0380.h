// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7b0380, Bounds_7b0380, unknown00, unknown34, left, top, right, bottom, active, g_x_7b0380, g_y_7b0380: GUESS(low)
#pragma once

struct Bounds_7b0380 {
    unsigned char unknown00[0x24];
    float left, top, right, bottom;
    unsigned char unknown34[0x16];
    bool active;
};

extern "C" float g_x_7b0380;
extern "C" float g_y_7b0380;

void Function7b0380(Bounds_7b0380* bounds);  // compared: 0x7b0380
