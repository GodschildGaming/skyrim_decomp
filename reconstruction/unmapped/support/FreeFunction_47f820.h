// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Window_47f820, prefix, day, start, duration, unknown, mode, Clock_47f820, clock_47f820, day_47f820, hour_47f820, period_47f820, adjustment_47f820, Function47f820, window: GUESS(low)
#pragma once

struct Window_47f820 {
    char prefix[140];
    unsigned day;
    float start;
    float duration;
    char unknown[8];
    int mode;
};

struct Clock_47f820;
extern "C" Clock_47f820* clock_47f820;
extern "C" unsigned day_47f820(Clock_47f820*);
extern "C" float hour_47f820(Clock_47f820*);
extern "C" const float period_47f820;
extern "C" const float adjustment_47f820;

bool Function47f820(const Window_47f820* window);
