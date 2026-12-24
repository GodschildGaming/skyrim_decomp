// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionedb240, WaitStateedb240, reserved, event, gate, flags, ReleaseMutex, WaitForSingleObject, setWaitingedb240: GUESS(low)
#pragma once

#include <intrin.h>

struct WaitStateedb240 {
    unsigned char reserved[0x38];
    void* event;
    void* gate;
// volatile: Other threads update these flags atomically.
    volatile long* flags;
};

extern "C" {
    __declspec(dllimport) int ReleaseMutex(void*);
    __declspec(dllimport) unsigned long WaitForSingleObject(void*, unsigned long);
}

// volatile: Compare and exchange updates the shared flags atomically.
inline void setWaitingedb240(volatile long* flags, bool waiting)
{
    long oldFlags;
    long newFlags;
    do {
        oldFlags = *flags;
        newFlags = waiting ? oldFlags | 2 : oldFlags & ~2L;
// Retry if another thread changed the flags.
    } while (_InterlockedCompareExchange(flags, newFlags, oldFlags) != oldFlags);
}

void Functionedb240(WaitStateedb240* state);  // compared: 0xedb240
