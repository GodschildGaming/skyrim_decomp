// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7bec60 Function7bec60
// Adapted bodies: none.
#include "FreeFunction_7bec60.h"

// Treat disabled deadlines as complete and flag completion on the scheduled day.
bool Function7bec60(const Deadline7bec60* deadline, bool* sameDay)
{
    unsigned today = ReadDay7bec60(g_clock7bec60);
    float now = ReadHour7bec60(g_clock7bec60);
    bool onTime = false;
    if (deadline->state == -1)
        return true;

    unsigned day = deadline->day;
    float hour = deadline->delay + deadline->hour;
    while (hour >= g_period7bec60) {
        hour += g_adjustment7bec60;
        ++day;
    }
    if (today == day) {
        if (!(now >= hour))
            return false;
        onTime = true;
    } else if (today < day) {
        return false;
    }
    if (sameDay)
        *sameDay = onTime;
    return true;
}
