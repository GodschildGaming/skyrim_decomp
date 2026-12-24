// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1198f10, Time1198f10, Date1198f10, second, minute, hour, day, month, year: GUESS(low)
#pragma once

struct Time1198f10 {
    int second, minute, hour, day, month, year;
};

struct Date1198f10 {
    unsigned short year;
    unsigned char month, day, hour, minute, second;
};

void Function1198f10(Date1198f10* date, const Time1198f10* time);
