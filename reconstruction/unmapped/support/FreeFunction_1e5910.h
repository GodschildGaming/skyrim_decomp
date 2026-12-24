// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e5910, Lock1e5910, acquire1e5910, release1e5910, Guard1e5910, lock, g_lock1e5910, g_table1e5910, lookup1e5910: GUESS(low)
#pragma once

struct Lock1e5910;
void acquire1e5910(Lock1e5910*);
void release1e5910(Lock1e5910*);

struct Guard1e5910 {
    Lock1e5910* lock;

    explicit Guard1e5910(Lock1e5910* value) : lock(value) { acquire1e5910(lock); }
    ~Guard1e5910()
    {
        if (lock)
            release1e5910(lock);
    }
};

extern "C" {
    extern Lock1e5910 g_lock1e5910;
    extern void* g_table1e5910;
}
void lookup1e5910(void*, const char*, void**);

void* Function1e5910(const char* const* name);
