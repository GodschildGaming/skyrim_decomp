// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sequence1612ed0, unknown, base, index, step, Transition1612ed0, value, start, end, active, duration, elapsed, rate, Select1612ed0, g_duration1612ed0, Function1612ed0, sequence, transition: GUESS(low)
#pragma once

struct Sequence1612ed0 {
    char unknown[116];
    int base;
    int index;
    float step;
};

struct Transition1612ed0 {
    float value;
    float start;
    float end;
    int active;
    float duration;
    float elapsed;
    float rate;
};

extern void Select1612ed0(Sequence1612ed0*, Transition1612ed0*, int);
extern const float g_duration1612ed0;

bool Function1612ed0(Sequence1612ed0* sequence, Transition1612ed0* transition);
