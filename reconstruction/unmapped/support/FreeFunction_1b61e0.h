// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// List2077e40, SpinLock21a36b8, LockGuard21a36b8: GUESS(low) STANDIN
// a_milliseconds, Function1c56f0, a_callback, a_data, g_list2077e40, unk00, g_lock21a36b8, a_lock, Function1c8180, a_item, Function1b61e0, a_unk1, a_unk2, a_unk3, guard, Lock, Unlock, Callback1c56f0: GUESS(low)
// Sleep: STANDIN OBSERVED; Win32 import of the image, declared locally
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

using Callback1c56f0 = void(void*);

struct List2077e40
{
    void Function1c56f0(Callback1c56f0* a_callback, void* a_data);
};

extern List2077e40 g_list2077e40;

// A lock that one thread holds at a time; it cannot be taken twice.
class SpinLock21a36b8
{
public:
    void Lock()
    {
        // threads share the lock, so it is tested and taken in one step
        while (_InterlockedCompareExchange(&unk00, 1, 0) != 0) {
            Sleep(0);
        }
        // the data must not be touched before the lock is held
        _mm_mfence();
    }
    void Unlock()
    {
        unk00 = 0;
        // the open lock must be seen before anything that follows
        _mm_mfence();
    }

    // volatile: threads share the lock, and the listing opens it with a plain write
    volatile long unk00;  // 00
};

extern SpinLock21a36b8 g_lock21a36b8;

class LockGuard21a36b8
{
public:
    explicit LockGuard21a36b8(SpinLock21a36b8& a_lock) :
        unk00(&a_lock)
    {
        unk00->Lock();
    }
    ~LockGuard21a36b8() { unk00->Unlock(); }

    SpinLock21a36b8* unk00;  // 00
};

void Function1c8180(void* a_item);
int Function1b61e0(void* a_unk1, void* a_unk2, void* a_unk3);
