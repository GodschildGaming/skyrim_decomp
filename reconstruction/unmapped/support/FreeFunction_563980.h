// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SpinLock_563980, ownerThread00, lockCount04, SpinLockGuard_563980, lock00, AcquireSpinLock_563980, TimedItem_563980, OnExpired, flags3C, startTime40, duration44, Owner_563980, items50, count60, lock68, g_currentTime_563980, FinishUpdate_563980, IsBitClear_563980, Function563980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <immintrin.h>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct SpinLock_563980 {
    std::uint32_t ownerThread00;
    long lockCount04;
};
static_assert(offsetof(SpinLock_563980, lockCount04) == 0x4, "SpinLock_563980::lockCount04 offset");

struct SpinLockGuard_563980;
extern "C" void AcquireSpinLock_563980(SpinLockGuard_563980* guard, SpinLock_563980* lock);

struct SpinLockGuard_563980 {
    SpinLock_563980* lock00;

    // Acquires the spin lock for the lifetime of this guard.
    inline explicit SpinLockGuard_563980(SpinLock_563980* lock) {
        AcquireSpinLock_563980(this, lock);
    }

    // Releases the recursive spin lock if owned by the current thread.
    inline ~SpinLockGuard_563980() {
        SpinLock_563980* lock = lock00;
        if (lock != nullptr) {
            // Order subsequent owner thread load after null check.
            _mm_lfence();
            if (lock->ownerThread00 == GetCurrentThreadId()) {
                if (lock->lockCount04 == 1) {
                    lock->ownerThread00 = 0u;
                    // Flush owner clear before releasing the lock count.
                    _mm_mfence();
                    // Atomically release the final recursive lock count.
                    _InterlockedCompareExchange(const_cast<volatile long*>(&lock->lockCount04), 0, 1);
                } else {
                    // Atomically decrement the nested recursive lock count.
                    _InterlockedDecrement(const_cast<volatile long*>(&lock->lockCount04));
                }
            }
        }
    }
};

struct TimedItem_563980 {
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual void Vfunc03() = 0;
    virtual void Vfunc04() = 0;
    virtual void Vfunc05() = 0;
    virtual void Vfunc06() = 0;
    virtual void Vfunc07() = 0;
    virtual void OnExpired() = 0;

    std::uint8_t unk08[0x34];
    std::uint32_t flags3C;
    float startTime40;
    float duration44;
};
static_assert(offsetof(TimedItem_563980, flags3C) == 0x3C, "TimedItem_563980::flags3C offset");
static_assert(offsetof(TimedItem_563980, startTime40) == 0x40, "TimedItem_563980::startTime40 offset");
static_assert(offsetof(TimedItem_563980, duration44) == 0x44, "TimedItem_563980::duration44 offset");

struct Owner_563980 {
    std::uint8_t unk00[0x50];
    TimedItem_563980** items50;
    std::uint8_t unk58[0x8];
    std::uint32_t count60;
    std::uint32_t unk64;
    SpinLock_563980 lock68;
};
static_assert(offsetof(Owner_563980, items50) == 0x50, "Owner_563980::items50 offset");
static_assert(offsetof(Owner_563980, count60) == 0x60, "Owner_563980::count60 offset");
static_assert(offsetof(Owner_563980, lock68) == 0x68, "Owner_563980::lock68 offset");

extern float g_currentTime_563980;

void FinishUpdate_563980(Owner_563980* owner);

void Function563980(Owner_563980* owner);
