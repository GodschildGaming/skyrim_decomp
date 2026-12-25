// Source exposure: mixed (community declarations; sibling-build symbol names; sibling source f3_decomp through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted in part; the lock helper follows BSSpinLock::Lock as the merged unit bscore/BSSpinLockGuard_199fa0 spells it, the rest is written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AcquireSpinLocka21250 from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (BSSpinLock::Lock, MIT), in the form of bscore/BSSpinLockGuard_199fa0.cpp; the Unlock and context bodies are in the included headers.
// FreeFunction_a21250, g_lock3259e28, g_owned3259e30, kMemoryContext19, context, scope, AcquireSpinLocka21250, SpinLockScopea21250, SpinLockScopea21250::lock, a_lock, a_pauseAttempts, kFastSleepLimita21250, attempts, acquired: GUESS(low)
// currentThread, sleeper, uiCounter: SYMBOLS(fo4-pdb)
// Sleep: OBSERVED; the import at RVA 0x17c8448
// Ownedff9de0, Ownedff9de0::unk00: GUESS(low) STANDIN; declared as in the merged bsscript/Logger_9bbc30.h
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSSpinLock, BSSpinLock::Unlock, owningThread, lockCount, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// guess: number of zero-length sleeps before a waiting thread sleeps for a millisecond at a time.
constexpr std::uint32_t kFastSleepLimita21250 = 10000;

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
// The shared header declares Lock without a body, and the compared code has it inline.
inline void AcquireSpinLocka21250(BSSpinLock& a_lock, std::uint32_t a_pauseAttempts = 0)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // ordering: read the owner only after the thread id is known
    if (a_lock.owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSleepLimita21250) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // ordering: later loads see the writes of the previous owner
    }
    a_lock.owningThread = currentThread;
    _mm_sfence();  // ordering: publish the owner
}

// Holds a spin lock for the length of a scope.
class SpinLockScopea21250
{
public:
    // Takes the lock.
    explicit SpinLockScopea21250(BSSpinLock& a_lock) : lock(a_lock) { AcquireSpinLocka21250(lock); }
    // Gives the lock back.
    ~SpinLockScopea21250() { lock.Unlock(); }

private:
    BSSpinLock& lock;  // 00
};

// An object its holder deletes; only the size is known.
class Ownedff9de0
{
public:
    ~Ownedff9de0();  // callee at 0xff9de0

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(Ownedff9de0) == 0x58, "the size the holder frees");

// guess: the allocation context this deletion is counted under.
constexpr std::uint32_t kMemoryContext19 = 0x19;

// The object and the lock it is deleted under.
extern BSSpinLock   g_lock3259e28;
extern Ownedff9de0* g_owned3259e30;

// Deletes the global object under its lock and the allocation context 0x19.
void FreeFunction_a21250();  // compared: 0xa21250
