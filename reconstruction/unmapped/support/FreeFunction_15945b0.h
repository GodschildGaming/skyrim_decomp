// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15945b0, Lock_15945b0, Guard_15945b0, Queue_15945b0, Item_15945b0, Receiver_15945b0, owner, depth, lock, unknown, key, receive, receiver, GetCurrentThreadId, Acquire_15945b0: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();

struct Lock_15945b0
{
    unsigned long owner;
// Recursive depth is updated atomically.
    long depth;
};

struct Guard_15945b0;
extern "C" void Acquire_15945b0(Guard_15945b0*, Lock_15945b0*);

struct Guard_15945b0
{
    Lock_15945b0* lock;
    explicit Guard_15945b0(Lock_15945b0* target)
    {
        Acquire_15945b0(this, target);
    }

    ~Guard_15945b0()
    {
        Lock_15945b0* held = lock;
        if (!held)
            return;
// Observe ownership after acquisition.
        _mm_lfence();
        if (held->owner != GetCurrentThreadId())
            return;
        if (held->depth == 1) {
            held->owner = 0;
// Publish owner removal before unlocking.
            _mm_mfence();
// Release only the final acquisition.
            _InterlockedCompareExchange(&held->depth, 0, 1);
        } else {
// Drop one recursive acquisition.
            _InterlockedDecrement(&held->depth);
        }
    }
};

struct Item_15945b0
{
    unsigned unknown;
    unsigned key;
};

struct Receiver_15945b0
{
    virtual void receive(unsigned*, Item_15945b0*, unsigned);
    unsigned long long unknown[2];
};

struct Queue_15945b0
{
    unsigned char unknown[0x70];
    Receiver_15945b0 receiver;
    Lock_15945b0 lock;
};

void Function15945b0(Queue_15945b0* queue, Item_15945b0* item);
