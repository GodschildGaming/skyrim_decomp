// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function562620, Lock_562620, owner_562620, depth_562620, Guard_562620, acquire_562620, lock_562620, Listener_562620, Table_562620, reserved_562620, notify_562620, table_562620, Group_562620, unknown_562620, listeners_562620, storage_562620, count_562620, gap_562620, mutex_562620, prepare_562620: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock_562620
{
    unsigned long owner_562620;
    long depth_562620;
};

struct Guard_562620;
extern "C" void acquire_562620(Guard_562620*, Lock_562620*);

struct Guard_562620
{
    Lock_562620* lock_562620;
    explicit Guard_562620(Lock_562620* mutex) { acquire_562620(this, mutex); }

    ~Guard_562620()
    {
        auto* held = lock_562620;
        if (!held)
            return;
// Order ownership reads after the lock check.
        _mm_lfence();
        if (held->owner_562620 != GetCurrentThreadId())
            return;
        if (held->depth_562620 == 1) {
            held->owner_562620 = 0;
// Publish the cleared owner before unlocking.
            _mm_mfence();
// Release the last acquisition atomically.
            _InterlockedCompareExchange(&held->depth_562620, 0, 1);
        } else {
// Drop one nested acquisition.
            _InterlockedDecrement(&held->depth_562620);
        }
    }
};

struct Listener_562620;
struct Table_562620
{
    void* reserved_562620[10];
    void (*notify_562620)(Listener_562620*, void*);
};
struct Listener_562620
{
    Table_562620* table_562620;
};
struct Group_562620
{
    unsigned char unknown_562620[0x50];
    Listener_562620** listeners_562620;
    unsigned long long storage_562620;
    unsigned count_562620;
    unsigned gap_562620;
    Lock_562620 mutex_562620;
};

void prepare_562620(Group_562620*, void*);

void Function562620(Group_562620* group, void* event);  // compared: 0x562620
