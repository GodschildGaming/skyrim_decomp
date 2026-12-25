// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7bebc0 Function7bebc0
// Adapted bodies: none.
#include "FreeFunction_7bebc0.h"

// Check whether the current time falls inside a window that may span days.
bool Function7bebc0(const Window7bebc0* window)
{
    unsigned day = ReadDay7bebc0(clock7bebc0);
    float hour = ReadHour7bebc0(clock7bebc0);
    if (window->mode7bebc0 == -1)
        return true;

    float end = window->start7bebc0 + window->duration7bebc0;
    unsigned lastDay = window->day7bebc0;
    while (end >= 24.0f) {
        end -= 24.0f;
        ++lastDay;
    }
    if (day < window->day7bebc0 || day > lastDay)
        return false;
    if (day == window->day7bebc0 && !(hour >= window->start7bebc0))
        return false;
    if (day == lastDay && hour >= end)
        return false;
    return true;
}
