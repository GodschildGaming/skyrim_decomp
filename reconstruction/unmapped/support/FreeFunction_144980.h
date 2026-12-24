// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144980, Capture144980, Wrapper144980, g_dispatch144980, first, flagA, flagB, flagC, last, dispatch, capture, storage, active: GUESS(low)
#pragma once

struct Capture144980 {
    void* first;
    unsigned char flagA;
    unsigned char flagB;
    unsigned char flagC;
    void* last;
};

struct Wrapper144980 {
    const void* dispatch;
    Capture144980 capture;
    unsigned char storage[24];
    Wrapper144980* active;
};

extern "C" const void* const g_dispatch144980[];

void Function144980(Wrapper144980* wrapper, const Capture144980* source);
