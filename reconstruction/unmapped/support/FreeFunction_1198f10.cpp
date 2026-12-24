// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1198f10 Function1198f10
// Adapted bodies: none.
#include "FreeFunction_1198f10.h"

// Convert a broken-down time to a calendar date with a one-based month.
void Function1198f10(Date1198f10* date, const Time1198f10* time)
{
    date->year = static_cast<unsigned short>(time->year + 1900);
    date->month = static_cast<unsigned char>(time->month + 1);
    date->day = static_cast<unsigned char>(time->day);
    date->hour = static_cast<unsigned char>(time->hour);
    date->minute = static_cast<unsigned char>(time->minute);
    date->second = static_cast<unsigned char>(time->second);
}
