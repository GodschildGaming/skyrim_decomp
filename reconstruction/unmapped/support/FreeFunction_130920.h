// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130920, Capture_130920, Wrapper_130920, dispatch_130920, context, first, second, third, data, dispatch, capture, unused, active: GUESS(low)
#pragma once

struct Capture_130920 {
    void* context;
    unsigned char first;
    unsigned char second;
    unsigned char third;
    void* data;
};

struct Wrapper_130920 {
    const void* dispatch;
    Capture_130920 capture;
    unsigned char unused[24];
    Wrapper_130920* active;
};

extern const void* const dispatch_130920[];

void Function130920(Wrapper_130920* wrapper, const Capture_130920* source);
