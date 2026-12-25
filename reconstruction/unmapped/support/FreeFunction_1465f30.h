// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1465f30, State1465f30, Guard1465f30, prefix, gap, reservedAfterLock, reserved, lock, first, second, third, Acquire1465f30, Release1465f30, Ready1465f30: GUESS(low)
#pragma once

struct State1465f30 {
    unsigned char prefix[0xe0];
    unsigned char lock;
    unsigned char reservedAfterLock[0x2167];
    void* first;
    unsigned char gap[0x10];
    void* second;
    unsigned char reserved[0x18];
    void* third;
};

void Acquire1465f30(void*);
void Release1465f30(void*);
bool Ready1465f30(State1465f30*);

struct Guard1465f30 {
    void* lock;

    explicit Guard1465f30(void* value) : lock(value)
    {
        if (lock)
            Acquire1465f30(lock);
    }

    ~Guard1465f30()
    {
        if (lock)
            Release1465f30(lock);
    }
};

bool Function1465f30(State1465f30* state);
