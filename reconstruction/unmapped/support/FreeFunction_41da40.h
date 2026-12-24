// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function41da40, Value_41da40, Bounds_41da40, g_bounds_41da40, g_period_41da40, Sample_41da40, unknown, value, start, end, low, high: GUESS(low)
#pragma once

struct Value_41da40
{
    unsigned char unknown[8];
    float value;
};

struct Bounds_41da40
{
    Value_41da40* start;
    Value_41da40* end;
    Value_41da40* low;
    Value_41da40* high;
};

extern Bounds_41da40 g_bounds_41da40[];
extern const float g_period_41da40;
float Sample_41da40(float low, float high);

void Function41da40(int index, float* angle, float* value);
