// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7bec60, Clock7bec60, Deadline7bec60, g_clock7bec60, ReadDay7bec60, ReadHour7bec60, g_period7bec60, g_adjustment7bec60, unknown00, day, hour, delay, state: GUESS(low)
#pragma once

struct Clock7bec60;
extern Clock7bec60* g_clock7bec60;
unsigned ReadDay7bec60(Clock7bec60*);
float ReadHour7bec60(Clock7bec60*);
extern const float g_period7bec60;
extern const float g_adjustment7bec60;

struct Deadline7bec60 {
    char unknown00[0x5C];
    unsigned day;
    float hour;
    float delay;
    int state;
};

bool Function7bec60(const Deadline7bec60* deadline, bool* sameDay);
