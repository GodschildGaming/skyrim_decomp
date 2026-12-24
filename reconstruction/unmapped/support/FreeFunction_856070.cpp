// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x856070 Function856070
// Adapted bodies: none.
#include "FreeFunction_856070.h"

// Run each overdue update and restart its timer with the current delay.
void Function856070(Timers_856070* timers)
{
    if (clock_856070 - timers->firstStart > timers->firstDelay) {
        updateFirst_856070(timers);
        const float delay = firstDelay_856070;
        timers->firstStart = clock_856070;
        timers->firstDelay = delay;
    }
    if (clock_856070 - timers->secondStart > timers->secondDelay) {
        updateSecond_856070(timers);
        const float delay = secondDelay_856070;
        timers->secondStart = clock_856070;
        timers->secondDelay = delay;
    }
}
