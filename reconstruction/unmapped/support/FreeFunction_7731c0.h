// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7731c0, Interval7731c0, interval, start, end, duration, progress, unknown, origin, finished, g_ticks7731c0: GUESS(low)
#pragma once

struct Interval7731c0
{
    unsigned unknown;
    float start;
    float end;
    float duration;
    float origin;
    bool finished;
};

extern "C" unsigned g_ticks7731c0;

void Function7731c0(Interval7731c0* interval, float start, float end, float duration, float progress);
