// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: the lock body follows CommonLibSSE-NG BSSpinLock::Lock as in the merged gamebryo/nimain/NiCamera_935fb0.cpp; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15713c0 BSDynamicLines::LockDynamicData
// Adapted bodies: BSSpinLock::Lock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); the record that counts the sleeps follows bscore/BSSpinLockGuard_199fa0.cpp
// BSSpinLock::Lock, Sleep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sleeper, uiCounter: SYMBOLS(fo4-pdb)
// attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pauses, a_milliseconds, threadID, acquired, kFastSpins: GUESS(low)
#include "BSDynamicLines_15713c0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == threadID) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        constexpr std::uint32_t kFastSpins = 10000;
        // The number of sleeps so far, kept in a record of its own as in the merged bscore/BSSpinLockGuard_199fa0.cpp.
        struct
        {
            std::uint32_t uiCounter;
        } sleeper = { 0 };
        std::uint32_t attempts = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeper.uiCounter < kFastSpins) {
                    ++sleeper.uiCounter;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = threadID;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Locks the vertex data and returns it. The caller presumably releases the lock through 0x1571490.
void* BSDynamicLines::LockDynamicData()
{
    lock.Lock();
    return dynamicData;
}
