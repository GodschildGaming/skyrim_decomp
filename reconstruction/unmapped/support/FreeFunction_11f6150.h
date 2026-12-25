// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f6150, SpinLock_11f6150, LockGuard_11f6150, Worker_11f6150, LockSpin_11f6150, BeginWait_11f6150, PollStep_11f6150, Sleep, GetCurrentThreadId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct SpinLock_11f6150;

extern "C" {
__declspec(dllimport) void __stdcall Sleep(std::uint32_t a_milliseconds);
__declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
void LockSpin_11f6150(SpinLock_11f6150* a_lock, std::uint32_t a_pauseAttempts);
}

struct SpinLock_11f6150
{
    std::uint32_t ownerThread00;
    long lockCount04;

    inline void Unlock()
    {
        // Order thread-id check after prior protected memory reads.
        _mm_lfence();
        if (ownerThread00 == GetCurrentThreadId()) {
            if (lockCount04 == 1) {
                ownerThread00 = 0u;
                // Ensure owner reset is globally visible before releasing the lock.
                _mm_mfence();
                // Atomically clear the final lock count to release the spin lock.
                _InterlockedCompareExchange(&lockCount04, 0, 1);
            } else {
                // Atomically decrement the reentrant lock depth.
                _InterlockedDecrement(&lockCount04);
            }
        }
    }
};
static_assert(offsetof(SpinLock_11f6150, ownerThread00) == 0x00, "SpinLock_11f6150::ownerThread00 offset");
static_assert(offsetof(SpinLock_11f6150, lockCount04) == 0x04, "SpinLock_11f6150::lockCount04 offset");

struct LockGuard_11f6150
{
    SpinLock_11f6150* lock00;

    inline explicit LockGuard_11f6150(SpinLock_11f6150* a_lock) : lock00(a_lock)
    {
        LockSpin_11f6150(lock00, 0u);
    }

    inline ~LockGuard_11f6150()
    {
        SpinLock_11f6150* lock = lock00;
        if (lock) {
            lock->Unlock();
        }
    }
};

struct Worker_11f6150
{
    std::uint8_t unk00[0x28];
    std::uint32_t state28;
    std::uint8_t unk2C[0x14];
    SpinLock_11f6150 lock40;
};
static_assert(offsetof(Worker_11f6150, state28) == 0x28, "Worker_11f6150::state28 offset");
static_assert(offsetof(Worker_11f6150, lock40) == 0x40, "Worker_11f6150::lock40 offset");

extern "C" void BeginWait_11f6150(Worker_11f6150* a_worker);
void PollStep_11f6150(Worker_11f6150* a_worker, std::uint32_t a_flag);

void Function11f6150(Worker_11f6150* a_worker);  // compared: 0x11f6150
