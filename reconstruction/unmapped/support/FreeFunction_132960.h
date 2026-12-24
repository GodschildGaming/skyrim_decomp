// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132960, Capture132960, Wrapper132960, context, first, second, third, payload, dispatch, capture, unknown, active, g_dispatch132960: GUESS(low)
#pragma once

struct Capture132960
{
    void* context;
    unsigned char first;
    unsigned char second;
    unsigned char third;
    void* payload;
};

struct Wrapper132960
{
    const void* dispatch;
    Capture132960 capture;
    unsigned char unknown[24];
    Wrapper132960* active;
};

extern "C" const unsigned char g_dispatch132960[];

void Function132960(Wrapper132960* wrapper, const Capture132960& source);  // compared: 0x132960
