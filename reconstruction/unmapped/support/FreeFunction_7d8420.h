// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_memContext7d8420, Sleep7d8420, MemContextGuard7d8420, SpinLockGuard7d8420, ArrayBlock7d8420, Holder7d8420, Function7d8420, saved, lock, data00, unk08, count10, DestroyRange, FreeBuffer, Clear, unk00, items08, lock20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memContext7d8420;

extern "C" {
__declspec(dllimport) void __stdcall Sleep7d8420(std::uint32_t a_milliseconds);
}

struct MemContextGuard7d8420
{
    std::uint32_t saved;

    explicit MemContextGuard7d8420(std::uint32_t a_context) :
        saved(g_memContext7d8420)
    {
        g_memContext7d8420 = a_context;
    }

    ~MemContextGuard7d8420()
    {
        g_memContext7d8420 = saved;
    }
};

struct SpinLockGuard7d8420
{
    long* lock;

    explicit SpinLockGuard7d8420(long* a_lock) :
        lock(a_lock)
    {
        // Spin until the lock word transitions from unlocked to locked.
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep7d8420(0u);
        }
        // Order subsequent memory accesses after acquiring the spinlock.
        _mm_mfence();
    }

    ~SpinLockGuard7d8420()
    {
        if (lock != nullptr) {
            *lock = 0;
            // Publish the unlocked state before subsequent memory accesses.
            _mm_mfence();
        }
    }
};

struct ArrayBlock7d8420
{
    void*         data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;

    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);  // callee: 0x7d9000
    void FreeBuffer();                                                // callee: 0xce0ed0

    void Clear()
    {
        if (data00 != nullptr) {
            DestroyRange(0u, count10);
            FreeBuffer();
            count10 = 0u;
        }
    }
};
static_assert(offsetof(ArrayBlock7d8420, data00) == 0x0, "ArrayBlock7d8420::data00");
static_assert(offsetof(ArrayBlock7d8420, count10) == 0x10, "ArrayBlock7d8420::count10");

struct Holder7d8420
{
    std::uint8_t     unk00[0x8];
    ArrayBlock7d8420 items08;
    long             lock20;
};
static_assert(offsetof(Holder7d8420, items08) == 0x8, "Holder7d8420::items08");
static_assert(offsetof(Holder7d8420, lock20) == 0x20, "Holder7d8420::lock20");

void Function7d8420(Holder7d8420* a_self);  // compared: 0x7d8420
