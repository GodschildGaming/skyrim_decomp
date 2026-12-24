// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f1f0, Capture_13f1f0, Wrapper_13f1f0, dispatch_13f1f0, context, first, second, third, data, dispatch, capture, unused, active: GUESS(low)
#pragma once

struct Capture_13f1f0 {
    void* context;
    unsigned char first;
    unsigned char second;
    unsigned char third;
    void* data;
};

struct Wrapper_13f1f0 {
    const void* dispatch;
    Capture_13f1f0 capture;
    unsigned char unused[24];
    Wrapper_13f1f0* active;
};

extern const void* const dispatch_13f1f0[];

void Function13f1f0(Wrapper_13f1f0* wrapper, const Capture_13f1f0* source);
