// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5629f0, SpinLock5629f0, LockGuard5629f0, Out5629f0, Entry5629f0, Manager5629f0, owningThread00, lockCount04, lock00, field00, field04, field08, key10, field18, field1C, field20, flags3C, entries50, count60, lock68, Unlock: GUESS(low)
// GetCurrentThreadId: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct SpinLock5629f0
{
    std::uint32_t owningThread00;
    std::int32_t lockCount04;

    // Releases this spin lock if held by the calling thread.
    void Unlock()
    {
        // Order the ownership read after prior protected loads.
        _mm_lfence();
        if (owningThread00 == GetCurrentThreadId()) {
            if (lockCount04 == 1) {
                owningThread00 = 0u;
                // Publish owner clearance before releasing the recursion count.
                _mm_mfence();
                // volatile long* cast is required by _InterlockedCompareExchange's parameter type.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount04), 0, 1);
            } else {
                // volatile long* cast is required by _InterlockedDecrement's parameter type.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount04));
            }
        }
    }
};
static_assert(offsetof(SpinLock5629f0, owningThread00) == 0x00, "SpinLock5629f0::owningThread00 offset");
static_assert(offsetof(SpinLock5629f0, lockCount04) == 0x04, "SpinLock5629f0::lockCount04 offset");
static_assert(sizeof(SpinLock5629f0) == 0x08, "SpinLock5629f0 size");

struct LockGuard5629f0
{
    SpinLock5629f0* lock00;

    // Acquires a_lock for the lifetime of this guard.
    explicit LockGuard5629f0(SpinLock5629f0& a_lock);

    // Releases lock00 if non-null.
    ~LockGuard5629f0()
    {
        if (lock00 != nullptr) {
            lock00->Unlock();
        }
    }
};
static_assert(offsetof(LockGuard5629f0, lock00) == 0x00, "LockGuard5629f0::lock00 offset");
static_assert(sizeof(LockGuard5629f0) == 0x08, "LockGuard5629f0 size");

struct Out5629f0
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
};
static_assert(offsetof(Out5629f0, field00) == 0x00, "Out5629f0::field00 offset");
static_assert(offsetof(Out5629f0, field04) == 0x04, "Out5629f0::field04 offset");
static_assert(offsetof(Out5629f0, field08) == 0x08, "Out5629f0::field08 offset");
static_assert(sizeof(Out5629f0) == 0x0C, "Out5629f0 size");

struct Entry5629f0
{
    std::uint8_t unk00[0x10];
    void* key10;
    std::uint32_t field18;
    std::uint32_t field1C;
    std::uint32_t field20;
    std::uint8_t unk24[0x18];
    std::uint32_t flags3C;
};
static_assert(offsetof(Entry5629f0, key10) == 0x10, "Entry5629f0::key10 offset");
static_assert(offsetof(Entry5629f0, field18) == 0x18, "Entry5629f0::field18 offset");
static_assert(offsetof(Entry5629f0, field1C) == 0x1C, "Entry5629f0::field1C offset");
static_assert(offsetof(Entry5629f0, field20) == 0x20, "Entry5629f0::field20 offset");
static_assert(offsetof(Entry5629f0, flags3C) == 0x3C, "Entry5629f0::flags3C offset");
static_assert(sizeof(Entry5629f0) == 0x40, "Entry5629f0 size");

struct Manager5629f0
{
    std::uint8_t unk00[0x50];
    Entry5629f0** entries50;
    std::uint8_t unk58[0x08];
    std::uint32_t count60;
    std::uint32_t unk64;
    SpinLock5629f0 lock68;
};
static_assert(offsetof(Manager5629f0, entries50) == 0x50, "Manager5629f0::entries50 offset");
static_assert(offsetof(Manager5629f0, count60) == 0x60, "Manager5629f0::count60 offset");
static_assert(offsetof(Manager5629f0, lock68) == 0x68, "Manager5629f0::lock68 offset");

// Locks a_mgr->lock68, searches entries50 for an entry with bit 1 of flags3C clear matching a_key, copies its triple into a_out, and clears bit 6 of flags3C unless bit 10 is set.
bool Function5629f0(Manager5629f0* a_mgr, void* a_key, Out5629f0* a_out);
