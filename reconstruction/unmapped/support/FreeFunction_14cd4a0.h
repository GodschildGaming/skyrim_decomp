// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14cd4a0, GetCurrentThreadId, Lock_14cd4a0, owner, depth, Acquire_14cd4a0, Guard_14cd4a0, lock, target, Release_14cd4a0, Handler_14cd4a0, unused, dispatch, State_14cd4a0, prefix, handler, state, argument, guard: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock_14cd4a0
{
    unsigned long owner;
    long depth;
};

extern "C" void Acquire_14cd4a0(Lock_14cd4a0*, unsigned);

struct Guard_14cd4a0
{
    Lock_14cd4a0* lock;

    inline Guard_14cd4a0(Lock_14cd4a0* target) : lock(target)
    {
        Acquire_14cd4a0(lock, 0);
    }

    inline ~Guard_14cd4a0()
    {
        Release_14cd4a0(lock);
    }

    static inline void Release_14cd4a0(Lock_14cd4a0* lock)
    {
        if (!lock)
            return;
// Read ownership after acquiring the lock.
        _mm_lfence();
        if (lock->owner != GetCurrentThreadId())
            return;
        if (lock->depth == 1) {
            lock->owner = 0;
// Publish cleared ownership before unlocking.
            _mm_mfence();
// Release the final lock level atomically.
            _InterlockedCompareExchange(&lock->depth, 0, 1);
        } else {
// Drop one recursive lock level.
            _InterlockedDecrement(&lock->depth);
        }
    }
};

struct Handler_14cd4a0
{
    void* unused[2];
    void (*dispatch)(Handler_14cd4a0**, void*);
};

struct State_14cd4a0
{
    unsigned char prefix[192];
    Lock_14cd4a0 lock;
    Handler_14cd4a0* handler;
};

void Function14cd4a0(State_14cd4a0* state, void* argument);  // compared: 0x14cd4a0
