// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function76ace0, Transition76ace0, prefix, duration, start, finished, ticks76ace0, evaluate76ace0: GUESS(low)
#pragma once

struct Transition76ace0 {
    char prefix[12];
    float duration;
    float start;
    bool finished;
};

extern "C" unsigned ticks76ace0;
extern "C" float evaluate76ace0(float);

extern "C" float Function76ace0(Transition76ace0* transition);
