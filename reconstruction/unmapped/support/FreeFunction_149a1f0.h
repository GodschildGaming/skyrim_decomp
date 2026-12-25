// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function149a1f0, SpinLock_149a1f0, LockGuard_149a1f0, AcquireLockGuard_149a1f0, Pair8_149a1f0, EntryVal_149a1f0, HashEntry_149a1f0, Owner_149a1f0, ComputeCrc32U32_149a1f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct SpinLock_149a1f0
{
    std::uint32_t ownerThread;
    long lockCount;

    /// Release the spin lock if held by the current thread.
    void Unlock()
    {
        // Order prior reads before checking the lock owner thread identifier.
        _mm_lfence();
        if (ownerThread == GetCurrentThreadId()) {
            if (lockCount == 1L) {
                ownerThread = 0U;
                // Publish the cleared owner thread before releasing the final lock count.
                _mm_mfence();
                // Required volatile qualification for MSVC _InterlockedCompareExchange parameter.
                _InterlockedCompareExchange(const_cast<volatile long*>(&lockCount), 0L, 1L);
                return;
            }
            // Required volatile qualification for MSVC _InterlockedDecrement parameter.
            _InterlockedDecrement(const_cast<volatile long*>(&lockCount));
        }
    }
};
static_assert(offsetof(SpinLock_149a1f0, ownerThread) == 0x00, "SpinLock_149a1f0::ownerThread offset");
static_assert(offsetof(SpinLock_149a1f0, lockCount) == 0x04, "SpinLock_149a1f0::lockCount offset");

struct LockGuard_149a1f0;

extern "C" void AcquireLockGuard_149a1f0(LockGuard_149a1f0* self, SpinLock_149a1f0* target);

struct LockGuard_149a1f0
{
    SpinLock_149a1f0* lock;

    /// Acquire target via the spin lock guard helper.
    explicit LockGuard_149a1f0(SpinLock_149a1f0* target)
    {
        AcquireLockGuard_149a1f0(this, target);
    }

    /// Release the acquired spin lock if non-null.
    ~LockGuard_149a1f0()
    {
        if (lock != nullptr) {
            lock->Unlock();
        }
    }
};
static_assert(offsetof(LockGuard_149a1f0, lock) == 0x00, "LockGuard_149a1f0::lock offset");

union Pair8_149a1f0
{
    double raw;
    struct
    {
        std::uint32_t first;
        std::uint32_t second;
    };
};
static_assert(sizeof(Pair8_149a1f0) == 0x08, "Pair8_149a1f0 size");

#pragma pack(push, 4)
struct EntryVal_149a1f0
{
    Pair8_149a1f0 pair;
    std::uint32_t extra;
};
static_assert(sizeof(EntryVal_149a1f0) == 0x0C, "EntryVal_149a1f0 size");

struct HashEntry_149a1f0
{
    std::uint32_t key;
    Pair8_149a1f0 value;
    std::uint8_t unk0C[0x04];
    HashEntry_149a1f0* next;
};
#pragma pack(pop)
static_assert(offsetof(HashEntry_149a1f0, key) == 0x00, "HashEntry_149a1f0::key offset");
static_assert(offsetof(HashEntry_149a1f0, value) == 0x04, "HashEntry_149a1f0::value offset");
static_assert(offsetof(HashEntry_149a1f0, next) == 0x10, "HashEntry_149a1f0::next offset");
static_assert(sizeof(HashEntry_149a1f0) == 0x18, "HashEntry_149a1f0 size");

void ComputeCrc32U32_149a1f0(std::uint32_t* outHash, std::uint32_t key);

struct Owner_149a1f0
{
    std::uint8_t unk00[0x60];
    SpinLock_149a1f0 lock;
    std::uint8_t unk68[0x0C];
    std::uint32_t capacity;
    std::uint8_t unk78[0x08];
    HashEntry_149a1f0* sentinel;
    std::uint8_t unk88[0x08];
    HashEntry_149a1f0* entries;

    /// Look up key in the scatter table and copy its 8-byte value into outVal if found.
    bool GetAt(std::uint32_t key, EntryVal_149a1f0& outVal) const
    {
        std::uint32_t hash;
        ComputeCrc32U32_149a1f0(&hash, key);
        if (entries != nullptr) {
            HashEntry_149a1f0* entry = &entries[hash & (capacity - 1U)];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == key) {
                        outVal.pair.raw = entry->value.raw;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }
};
static_assert(offsetof(Owner_149a1f0, lock) == 0x60, "Owner_149a1f0::lock offset");
static_assert(offsetof(Owner_149a1f0, capacity) == 0x74, "Owner_149a1f0::capacity offset");
static_assert(offsetof(Owner_149a1f0, sentinel) == 0x80, "Owner_149a1f0::sentinel offset");
static_assert(offsetof(Owner_149a1f0, entries) == 0x90, "Owner_149a1f0::entries offset");

/// Look up the current thread's entry under owner->lock and return its first 32-bit value, or 0 if absent.
std::uint32_t Function149a1f0(Owner_149a1f0* owner);
