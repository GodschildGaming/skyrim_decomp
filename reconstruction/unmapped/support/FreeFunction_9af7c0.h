// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9af7c0, Lock_9af7c0, owner, depth, Guard_9af7c0, lock, Object_9af7c0, unknown, entries, append_9af7c0, GetCurrentThreadId, reserved, acquire_9af7c0: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock_9af7c0 {
    unsigned long owner;
    long depth;
};

struct Guard_9af7c0;
extern "C" void acquire_9af7c0(Guard_9af7c0*, Lock_9af7c0*);

struct Guard_9af7c0 {
    Lock_9af7c0* lock;
    inline explicit Guard_9af7c0(Lock_9af7c0* target) {
        acquire_9af7c0(this, target);
    }

    inline ~Guard_9af7c0() {
        auto* held = lock;
        if (!held) {
            return;
        }
// Observe ownership after acquiring the guard.
        _mm_lfence();
        if (held->owner != GetCurrentThreadId()) {
            return;
        }
        if (held->depth == 1) {
            held->owner = 0;
// Publish the cleared owner before unlocking.
            _mm_mfence();
// Release only the outermost acquisition.
            _InterlockedCompareExchange(&held->depth, 0, 1);
        } else {
// Drop one nested acquisition atomically.
            _InterlockedDecrement(&held->depth);
        }
    }
};

struct Object_9af7c0 {
    unsigned char unknown[0x10];
    Lock_9af7c0 lock;
    void* reserved;
    void* entries;
};

void append_9af7c0(void**, void* const&);

void Function9af7c0(Object_9af7c0* object, void* value);
