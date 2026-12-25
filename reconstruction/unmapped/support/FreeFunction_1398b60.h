// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1398b60, Guard1398b60, Lock1398b60, State1398b60, Result1398b60, lock, reserved, reserved2, reserved3, active, blocked, pending, Enter1398b60, Leave1398b60, Process1398b60, value: GUESS(low)
#pragma once

#include <atomic>

using Lock1398b60 = unsigned;
struct Result1398b60 {
    void* value;
    Result1398b60();
};
void Enter1398b60(Lock1398b60*);
void Leave1398b60(Lock1398b60*);

struct Guard1398b60 {
    Lock1398b60* lock;

    explicit inline Guard1398b60(Lock1398b60* value) : lock(value)
    {
        if (lock) {
            Enter1398b60(lock);
        }
    }

    inline ~Guard1398b60()
    {
        if (lock) {
            Leave1398b60(lock);
        }
    }
};

struct State1398b60 {
    void* reserved;
    void* active;
    void* reserved2;
    std::atomic<bool> blocked;
    std::atomic<bool> pending;
    unsigned char reserved3[0x13c0 - 0x1a];
    Lock1398b60 lock;

    Result1398b60 Process1398b60(void*, void*);
    Result1398b60 Function1398b60(void* input, void* context);
};
