// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130480, Capture130480, Wrapper130480, g_dispatch130480, first, flagA, flagB, flagC, last, dispatch, capture, storage, active: GUESS(low)
#pragma once

struct Capture130480 {
    void* first;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char flagC;
    void* last;
};

struct Wrapper130480 {
    const void* dispatch;
    Capture130480 capture;
    unsigned char storage[24];
    Wrapper130480* active;
};

extern "C" const void* const g_dispatch130480[];

void Function130480(Wrapper130480* wrapper, const Capture130480* source);
