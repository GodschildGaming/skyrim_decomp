// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function856070, Timers_856070, unknown, firstStart, firstDelay, secondStart, secondDelay, clock_856070, firstDelay_856070, secondDelay_856070, updateFirst_856070, updateSecond_856070: GUESS(low)
#pragma once

struct Timers_856070 {
    char unknown[0xa4];
    float firstStart;
    float firstDelay;
    float secondStart;
    float secondDelay;
};

extern "C" {
    extern float clock_856070;
    extern float firstDelay_856070;
    extern float secondDelay_856070;
    void updateFirst_856070(Timers_856070*);
    void updateSecond_856070(Timers_856070*);
}

void Function856070(Timers_856070* timers);
