// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10509e0, Resource10509e0, Slot10509e0, Pool10509e0, Guard10509e0, Finish10509e0, g_enabled10509e0, Enter10509e0, Leave10509e0, GetCurrentThreadId, data, thread, resource, lock, slots, count, pool: GUESS(low)
#pragma once

#include <cstdint>

struct Resource10509e0 {
    unsigned char data[600];
    ~Resource10509e0();
};

struct Slot10509e0 {
    unsigned thread;
    Resource10509e0* resource;
};

struct Pool10509e0 {
    unsigned char lock[40];
    Slot10509e0 slots[16];
    int count;
};

extern "C" __declspec(dllimport) void Enter10509e0(Pool10509e0*);
extern "C" __declspec(dllimport) void Leave10509e0(Pool10509e0*);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern void* g_enabled10509e0;
void Finish10509e0(Resource10509e0*);

struct Guard10509e0 {
    Pool10509e0* pool;

    explicit Guard10509e0(Pool10509e0* value) : pool(value)
    {
        Enter10509e0(pool);
    }

    ~Guard10509e0()
    {
        if (pool)
            Leave10509e0(pool);
    }
};

void Function10509e0(Pool10509e0* pool);
