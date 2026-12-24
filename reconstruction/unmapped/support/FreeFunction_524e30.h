// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function524e30, Probe_524e30, Guard_524e30, Context_524e30, Target_524e30, Result_524e30, Enter_524e30, Leave_524e30, query, target, lock, probe, mode, point, x, y, z, w, unknown, gap, reserved: GUESS(low)
#pragma once

struct alignas(16) Result_524e30 {
    float x, y, z, w;
    float unknown[4];
};

struct Probe_524e30 {
    void (*reserved[16])();
    void (*query)(void*, const float*, Result_524e30*);
};

struct Target_524e30 {
    unsigned char unknown[136];
    Probe_524e30** probe;
    unsigned char gap[928];
    void* lock;
};

struct Context_524e30 {
    unsigned char unknown[16];
    Target_524e30* target;
    unsigned char gap[44];
    float point[3];
};

void Enter_524e30(void*);
void Leave_524e30(void*);

struct Guard_524e30 {
    Target_524e30* target;
    int mode;

    explicit Guard_524e30(Target_524e30* source) : target(source), mode(1)
    {
        if (target->lock)
            Enter_524e30(target->lock);
    }

    ~Guard_524e30()
    {
        if (target->lock)
            Leave_524e30(target->lock);
    }
};

bool Function524e30(Context_524e30* context, float height);
