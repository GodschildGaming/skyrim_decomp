// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1483e60, State_1483e60, Lock_1483e60, Guard_1483e60, enter_1483e60, leave_1483e60, check_1483e60, prefix, lock, gap, first, second, reserved, state, guard, ready, value, storage: GUESS(low)
#pragma once

struct Lock_1483e60 {
    unsigned long long storage;
};

struct State_1483e60 {
    unsigned char prefix[0xe0];
    Lock_1483e60 lock;
    unsigned char gap[0x1158];
    void* first;
    unsigned char reserved[16];
    void* second;
};

void enter_1483e60(Lock_1483e60*);
void leave_1483e60(Lock_1483e60*);
bool check_1483e60(State_1483e60*);

struct Guard_1483e60 {
    Lock_1483e60* lock;

    explicit Guard_1483e60(Lock_1483e60* value) : lock(value)
    {
        if (lock)
            enter_1483e60(lock);
    }

    ~Guard_1483e60()
    {
        if (lock)
            leave_1483e60(lock);
    }
};

bool Function1483e60(State_1483e60* state);
