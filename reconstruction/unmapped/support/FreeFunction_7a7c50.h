// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a7c50, State7a7c50, Lock7a7c50, Guard7a7c50, Enter7a7c50, Leave7a7c50, g_origin7a7c50, prefix, lock, current, previous, phase, held, storage, ~Guard7a7c50: GUESS(low)
#pragma once

struct Lock7a7c50 {
    unsigned long long storage;
};

struct State7a7c50 {
    char prefix[40];
    Lock7a7c50 lock;
    float current[3];
    float phase;
    float previous[3];
};

extern float g_origin7a7c50[3];
void Enter7a7c50(Lock7a7c50*);
void Leave7a7c50(Lock7a7c50*);

struct Guard7a7c50 {
    Lock7a7c50* held;

    inline explicit Guard7a7c50(Lock7a7c50* lock) : held(lock) { Enter7a7c50(held); }
    inline ~Guard7a7c50()
    {
        if (held)
            Leave7a7c50(held);
    }
};

void Function7a7c50(State7a7c50* state);
