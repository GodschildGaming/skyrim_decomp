// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a3260, State7a3260, Lock7a3260, Guard7a3260, Acquire7a3260, Release7a3260, current, duration, lock, target, unknown, storage, beforeDuration, beforeLock, beforeTarget: GUESS(low)
#pragma once

struct Lock7a3260 {
    unsigned storage[2];
};

struct State7a3260 {
    char unknown[44];
    float current;
    char beforeDuration[16];
    float duration;
    char beforeLock[12];
    Lock7a3260 lock;
    char beforeTarget[12];
    float target;
};

void Acquire7a3260(Lock7a3260*);
void Release7a3260(Lock7a3260*);

struct Guard7a3260 {
    Lock7a3260* lock;
    explicit Guard7a3260(Lock7a3260* value) : lock(value) { Acquire7a3260(lock); }
    ~Guard7a3260() {
        if (lock)
            Release7a3260(lock);
    }
};

void Function7a3260(State7a3260* state, float value, float duration);
