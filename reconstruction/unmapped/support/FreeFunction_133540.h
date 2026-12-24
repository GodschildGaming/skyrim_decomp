// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133540, Capture133540, Wrapper133540, g_dispatch133540, first, flags, last, dispatch, capture, reserved, active: GUESS(low)
#pragma once

struct Capture133540 {
    void* first;
    unsigned char flags[3];
    void* last;
};

struct Wrapper133540 {
    const void* dispatch;
    Capture133540 capture;
    unsigned char reserved[24];
    Wrapper133540* active;
};

extern "C" const unsigned char g_dispatch133540[];

void Function133540(Wrapper133540* out, const Capture133540* source);
