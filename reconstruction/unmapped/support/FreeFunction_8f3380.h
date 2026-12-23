// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f3380, Context8f3380, Link8f3380, Sample8f3380, prefix, link, sample, time, measure8f3380, scale8f3380, interpolate8f3380, lower8f3380, upper8f3380, limit8f3380, factor8f3380, now8f3380: GUESS(low)
#pragma once

struct Sample8f3380 {
    unsigned char prefix[0x24];
    float time;
};

struct Link8f3380 {
    void* prefix;
    Sample8f3380* sample;
};

struct Context8f3380 {
    unsigned char prefix[0x160];
    Link8f3380* link;
};

extern "C" {
    float measure8f3380(Context8f3380*);
    float scale8f3380(float, float, float);
    float interpolate8f3380(float, float, float, float, float);
    extern const float lower8f3380, upper8f3380, limit8f3380, factor8f3380;
    extern float now8f3380;
}

float Function8f3380(Context8f3380* context);
