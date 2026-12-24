// Source exposure: mixed (community headers; Fallout 4 PDB names; the pinned image listing).
// Code origin: adapted in part; both functions follow the cited community bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1b4d80 BSSpinLock::Lock
// 0x199fa0 BSSpinLockGuard::BSSpinLockGuard
// CI hash: 0x1b4d80 ?Lock@BSSpinLock@@QEAAXI@Z
// CI hash: 0x199fa0 ??0BSSpinLockGuard@@QEAA@AEAVBSSpinLock@@@Z
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard::BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). The constructor keeps the lock as a pointer. Changes in Lock: the owner path returns early instead of using else; the nested loop with a break is two loops in sequence with a success flag; the sleep step is in the sleep loop, and its counter is a member of a local struct declared before the first acquire; the first longer sleep comes one iteration later and the counter stops at the threshold; the Win32 interlocked calls are MSVC intrinsics with volatile long casts; the members are not declared volatile; the thread id local is renamed and const.
// BSSpinLock::Lock, a_pauseAttempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentThread, sleeper, uiCounter: SYMBOLS(fo4-pdb)
// attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// acquired: GUESS(low)
// kFastSpinThreshold: GUESS(low); the community header declares a constant of this name and value in BSSpinLock
#include "BSSpinLockGuard_199fa0.h"

#include <intrin.h>

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
// The CrashLogger PDB calls this function Mutex::Lock1_140132BD0. This unit keeps the community name, because the
// declaration and the body follow the community class. Neither name is verified for this address.
// NiCamera_935fb0.cpp and BSParabolicCullingProcess_1586dd0.cpp have their own bodies of this function for their
// own compares. Folding them into one shared definition is open work.
void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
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
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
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
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// guess: the constructor of the community lock guard. It stores the lock and calls Lock with a pause count of zero;
// a contended Lock still pauses and retries once before it first sleeps.
BSSpinLockGuard::BSSpinLockGuard(BSSpinLock& a_lock) noexcept :
    _lock(&a_lock)
{
    _lock->Lock();
}
