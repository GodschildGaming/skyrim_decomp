// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e59a0, Guard1e59a0, Lock1e59a0, lock1e59a0, table1e59a0, acquire1e59a0, release1e59a0, lookup1e59a0, mutex: GUESS(low)
#pragma once

struct Lock1e59a0;
extern "C" {
    extern Lock1e59a0 lock1e59a0;
    extern void* table1e59a0;
}
void acquire1e59a0(Lock1e59a0*);
void release1e59a0(Lock1e59a0*);
void lookup1e59a0(void*, const char*, void**);

struct Guard1e59a0 {
    Lock1e59a0* mutex;
    explicit Guard1e59a0(Lock1e59a0* value) : mutex(value) { acquire1e59a0(mutex); }
    ~Guard1e59a0() { release1e59a0(mutex); }
};

void* Function1e59a0(const char* const* name);
