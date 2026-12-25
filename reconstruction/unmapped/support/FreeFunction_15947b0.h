// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15947b0, Lock_15947b0, Acquire_15947b0, Guard_15947b0, Request_15947b0, Sink_15947b0, Context_15947b0, unlock, owner, depth, lock, kind, size, code, submit, prefix, sink, state, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock_15947b0 {
    unsigned long owner;
// Depth changes use atomic operations.
    long depth;

    void unlock()
    {
// Order ownership checks after acquisition.
        _mm_lfence();
        if (owner != GetCurrentThreadId())
            return;
        if (depth == 1) {
            owner = 0;
// Publish ownership before unlocking.
            _mm_mfence();
// Clear the final acquisition atomically.
            _InterlockedCompareExchange(&depth, 0, 1);
        } else {
// Drop one nested acquisition.
            _InterlockedDecrement(&depth);
        }
    }
};

struct Guard_15947b0;
extern "C" void Acquire_15947b0(Guard_15947b0*, Lock_15947b0*);

struct Guard_15947b0 {
    Lock_15947b0* lock;
    Guard_15947b0(Lock_15947b0* value) { Acquire_15947b0(this, value); }
    ~Guard_15947b0()
    {
        if (!lock)
            return;
        lock->unlock();
    }
};

struct Request_15947b0 {
    unsigned kind, size, code;
};

struct Sink_15947b0 {
    virtual void submit(unsigned*, Request_15947b0*, unsigned);
    unsigned long long state[2];
};

struct Context_15947b0 {
    char prefix[112];
    Sink_15947b0 sink;
    Lock_15947b0 lock;
};

void Function15947b0(Context_15947b0*);
