// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106d1f0, Timer106d1f0, unknown, owner, gap, index, start, duration, gap2, interval, gap3, enabled, active, Stop106d1f0, Now106d1f0, g_scale106d1f0, timer, requested: GUESS(low)
#pragma once

struct Timer106d1f0 {
    unsigned char unknown[80];
    void* owner;
    unsigned char gap[688];
    int index;
    long long start;
    long long duration;
    unsigned char gap2[16];
    float interval;
    unsigned char gap3[70];
    bool enabled;
    bool active;
};

extern "C" void Stop106d1f0(void*);
extern "C" long long Now106d1f0();
extern "C" const float g_scale106d1f0;

void Function106d1f0(Timer106d1f0* timer, bool requested);
