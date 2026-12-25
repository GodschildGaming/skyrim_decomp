// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f6550, Lock11f6550, owner, depth, Guard11f6550, lock, Acquire11f6550, Thread11f6550, Item11f6550, table, active, Table11f6550, unknown, release, State11f6550, item, reserved, count, gap, Manager11f6550, Begin11f6550, End11f6550, Update11f6550: GUESS(low)
#pragma once

#include <intrin.h>

struct Lock11f6550 {
    unsigned owner;
    long depth;
};
extern "C" void Acquire11f6550(Lock11f6550*, unsigned);
extern "C" __declspec(dllimport) unsigned Thread11f6550();

struct Guard11f6550 {
    Lock11f6550* lock;

    explicit Guard11f6550(Lock11f6550* target) : lock(target)
    {
        Acquire11f6550(lock, 0);
    }

    ~Guard11f6550()
    {
        if (!lock)
            return;
// Order ownership checks after protected reads.
        _mm_lfence();
        if (lock->owner != Thread11f6550())
            return;
        if (lock->depth == 1) {
            lock->owner = 0;
// Publish cleared ownership before unlocking.
            _mm_mfence();
// Release the final acquisition atomically.
            _InterlockedCompareExchange(&lock->depth, 0, 1);
            return;
        }
// Drop one nested acquisition.
        _InterlockedDecrement(&lock->depth);
    }
};

struct Item11f6550;
struct Table11f6550 {
    void* unknown;
    void (*release)(Item11f6550*, bool);
};
struct Item11f6550 {
    Table11f6550* table;
    bool active;
};
struct State11f6550 {
    Item11f6550* item;
    char reserved[0x20];
    unsigned count;
    char gap[0x14];
    Lock11f6550 lock;
};
void* Manager11f6550();
void Begin11f6550(void*, State11f6550*);
void End11f6550(void*, State11f6550*);
void Update11f6550(State11f6550*);

void Function11f6550(State11f6550* state);
