// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_ccb5f0, owner, depth, g_lock_ccb5f0, Enter_ccb5f0, GetCurrentThreadId, Queue_ccb5f0, prefix, entries, Insert_ccb5f0, Guard_ccb5f0, lock, shared, _mm_lfence, _mm_mfence, _InterlockedCompareExchange, _InterlockedDecrement, Functionccb5f0, queue, first, second: GUESS(low)
#pragma once

#include <intrin.h>

struct Lock_ccb5f0 {
// Shared lock fields require atomic access.
    long owner;
    long depth;
};

extern "C" {
    extern Lock_ccb5f0 g_lock_ccb5f0;
    void Enter_ccb5f0(Lock_ccb5f0*, unsigned);
    __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
}

struct Queue_ccb5f0 {
    char prefix[0xc0];
    char entries[1];
};

void Insert_ccb5f0(void*, void**, void**, unsigned*);

struct Guard_ccb5f0 {
    Lock_ccb5f0* lock;

    explicit Guard_ccb5f0(Lock_ccb5f0* shared) : lock(shared)
    {
        Enter_ccb5f0(lock, 0);
    }

    ~Guard_ccb5f0()
    {
// Order ownership checks after insertion.
        _mm_lfence();
        if (lock->owner != GetCurrentThreadId())
            return;
        if (lock->depth == 1) {
            lock->owner = 0;
// Publish ownership before unlocking.
            _mm_mfence();
// Clear the final recursion level atomically.
            _InterlockedCompareExchange(&lock->depth, 0, 1);
        } else {
// Drop one nested acquisition.
            _InterlockedDecrement(&lock->depth);
        }
    }
};

void Functionccb5f0(Queue_ccb5f0* queue, void* first, void* second);
