// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1621f20, Steps1621f20, reserved, current, start, target, active, duration, elapsed, delay, unknown, index, scale, transition1621f20, Transition1621f20, value: GUESS(low)
#pragma once

struct Transition1621f20 {
    float current;
    float start;
    float target;
    unsigned active;
    float duration;
    float elapsed;
    float delay;
};

struct Steps1621f20 {
    unsigned char reserved[0xc8];
    Transition1621f20 value;
    unsigned char unknown[0x10];
    int index;
    float scale;
};

inline void transition1621f20(Transition1621f20* steps, float target, float duration)
{
    const float start = steps->current;
    float current;

    if (start == target) {
        duration = 0.0f;
        current = target;
    } else {
        current = start;
    }
    steps->current = current;
    steps->start = start;
    steps->target = target;
    steps->active = 1;
    steps->duration = duration;
    steps->elapsed = steps->delay = 0.0f;
}

void Function1621f20(Steps1621f20* steps);  // compared: 0x1621f20
