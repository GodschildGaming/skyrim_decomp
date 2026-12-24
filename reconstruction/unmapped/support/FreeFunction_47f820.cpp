// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x47f820 Function47f820
// CI hash: 0x47f820 ?Function47f820@@YA_NPEBUWindow_47f820@@@Z
// Adapted bodies: none.
#include "FreeFunction_47f820.h"

// Test whether the current time falls within a window spanning one or more days.
bool Function47f820(const Window_47f820* window)
{
    const unsigned day = day_47f820(clock_47f820);
    const float hour = hour_47f820(clock_47f820);
    if (window->mode == -1)
        return true;

    unsigned last = window->day;
    float end = window->start + window->duration;
    while (end >= period_47f820) {
        end += adjustment_47f820;
        ++last;
    }
    if (day < window->day || day > last)
        return false;
    if (day == window->day && !(hour >= window->start))
        return false;
    return day != last || !(hour >= end);
}
