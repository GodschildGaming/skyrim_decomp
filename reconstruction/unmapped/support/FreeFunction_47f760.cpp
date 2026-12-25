// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x47f760 Function47f760
// Adapted bodies: none.

#include "FreeFunction_47f760.h"

// Check whether the timer has expired and report expiration on the current day.
bool Function47f760(const Timer47f760* timer, bool* sameDay)
{
    const unsigned today = day47f760(clock47f760);
    const float now = time47f760(clock47f760);
    bool exactDay = false;
    if (timer->status != -1) {
        unsigned endDay = timer->day;
        float end = timer->duration + timer->start;
        while (end >= limit47f760) {
            end += step47f760;
            ++endDay;
        }
        if (today == endDay) {
            if (!(now >= end))
                return false;
            exactDay = true;
        } else if (today < endDay) {
            return false;
        }
        if (sameDay)
            *sameDay = exactDay;
    }
    return true;
}
