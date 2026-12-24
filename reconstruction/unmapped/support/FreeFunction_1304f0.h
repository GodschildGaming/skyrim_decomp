// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1304f0, Capture1304f0, Wrapper1304f0, g_dispatch1304f0, first, flags, last, dispatch, capture, reserved, active: GUESS(low)
#pragma once

struct Capture1304f0 {
    void* first;
    unsigned char flags[3];
    void* last;
};

struct Wrapper1304f0 {
    const void* dispatch;
    Capture1304f0 capture;
    unsigned char reserved[24];
    Wrapper1304f0* active;
};

extern "C" const unsigned char g_dispatch1304f0[];

void Function1304f0(Wrapper1304f0* out, const Capture1304f0* source);
