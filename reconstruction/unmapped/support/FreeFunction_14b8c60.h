// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b8c60, Lock14b8c60, State14b8c60, Guard14b8c60, owner, depth, prefix, lock, unknown, entries, Acquire14b8c60, Release14b8c60, Lookup14b8c60, Thread14b8c60, ~Guard14b8c60: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Lock14b8c60 {
    unsigned long owner;
    long depth;
};

struct State14b8c60 {
    unsigned char prefix[0x9428];
    Lock14b8c60 lock;
    unsigned char unknown[0x30];
    unsigned char entries[1];
};

extern "C" void Acquire14b8c60(Lock14b8c60*, unsigned);
void Release14b8c60(void*);
bool Lookup14b8c60(void*, std::uint64_t*, void**);
extern "C" __declspec(dllimport) unsigned long Thread14b8c60();

struct Guard14b8c60 {
    Lock14b8c60* lock;

    explicit Guard14b8c60(Lock14b8c60* value) : lock(value)
    {
        Acquire14b8c60(lock, 0);
    }

    ~Guard14b8c60()
    {
        if (!lock)
            return;
// Order reads before checking ownership.
        _mm_lfence();
        if (lock->owner != Thread14b8c60())
            return;
        if (lock->depth == 1) {
            lock->owner = 0;
// Publish cleared ownership before unlocking.
            _mm_mfence();
// Release the final acquisition atomically.
            _InterlockedCompareExchange(&lock->depth, 0, 1);
        } else {
// Drop one recursive acquisition atomically.
            _InterlockedDecrement(&lock->depth);
        }
    }
};

bool Function14b8c60(State14b8c60* state, std::uint64_t key, void** result);
