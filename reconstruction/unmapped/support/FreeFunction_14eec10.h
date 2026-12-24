// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14eec10, Lock14eec10, g_lock14eec10, acquire14eec10, release14eec10, ReadGuard14eec10, lock, State14eec10, unknown, primary, fallback, reserved, queue, refresh14eec10, select14eec10: GUESS(low)
#pragma once

struct Lock14eec10;
extern "C" {
    extern Lock14eec10 g_lock14eec10;
}
void acquire14eec10(Lock14eec10*);
void release14eec10(Lock14eec10*);
void refresh14eec10(void*);
void select14eec10(void*, void*);

struct ReadGuard14eec10 {
    Lock14eec10* lock;

    explicit ReadGuard14eec10(Lock14eec10* value) : lock(value) { acquire14eec10(lock); }
    ~ReadGuard14eec10() { release14eec10(lock); }
};

struct State14eec10 {
    unsigned char unknown[0xa8];
    void* fallback;
    void* primary;
    unsigned char reserved[0x10];
    unsigned char queue[1];
};

void Function14eec10(State14eec10* state);  // compared: 0x14eec10
