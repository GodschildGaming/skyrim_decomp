// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function761750, Timer_761750, Timers_761750, remaining, unknown, next, entries, head, elapsed_761750, timers, previous, current, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Timer_761750 {
    float remaining;
    unsigned unknown;
    int next;
};

struct Timers_761750 {
    unsigned char unknown[0x7ec];
    Timer_761750 entries[15];
    int head;
};

extern "C" float elapsed_761750;

void Function761750(Timers_761750* timers);
