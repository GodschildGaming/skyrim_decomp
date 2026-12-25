// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_11f2cc0, SmallArr_11f2cc0, SpinLock_11f2cc0, Queue_11f2cc0, CopyOut_11f2a40, Erase_11f81d0, Function11f2cc0, cap00, unk04, heap08, inline08, size18, owningThread00, lockCount04, unk00, arr08, lock28, TryLock, Unlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Item_11f2cc0
{
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Item_11f2cc0) == 0x10, "Item_11f2cc0 size");

struct SmallArr_11f2cc0
{
    std::uint32_t cap00;
    std::uint32_t unk04;
    union
    {
        Item_11f2cc0* heap08;
        Item_11f2cc0  inline08[1];
    };
    std::uint32_t size18;
};
static_assert(offsetof(SmallArr_11f2cc0, inline08) == 0x8, "SmallArr_11f2cc0::inline08");
static_assert(offsetof(SmallArr_11f2cc0, size18) == 0x18, "SmallArr_11f2cc0::size18");

struct SpinLock_11f2cc0
{
    // Attempts to acquire the recursive spinlock for the current thread without spinning.
    bool TryLock()
    {
        const std::uint32_t tid = GetCurrentThreadId();
        // Order subsequent spinlock state reads before checking thread ownership.
        _mm_lfence();
        if (owningThread00 == tid) {
            // volatile is required by the MSVC _InterlockedIncrement intrinsic parameter type.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount04));
            return true;
        }
        // volatile is required by the MSVC _InterlockedCompareExchange intrinsic parameter type.
        const bool acquired = (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount04), 1L, 0L) == 0L);
        if (acquired) {
            owningThread00 = tid;
            // Publish the updated owner thread identifier before proceeding into the critical section.
            _mm_sfence();
        }
        return acquired;
    }

    // Releases one recursion level of the spinlock if owned by the current thread.
    void Unlock()
    {
        // Order spinlock state reads before checking thread ownership on unlock.
        _mm_lfence();
        const std::uint32_t tid = GetCurrentThreadId();
        if (owningThread00 == tid) {
            if (lockCount04 == 1L) {
                owningThread00 = 0u;
                // Ensure the cleared owner thread identifier is globally visible before releasing the count.
                _mm_mfence();
                // volatile is required by the MSVC _InterlockedCompareExchange intrinsic parameter type.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount04), 0L, 1L);
            } else {
                // volatile is required by the MSVC _InterlockedDecrement intrinsic parameter type.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount04));
            }
        }
    }

    std::uint32_t owningThread00;
    long          lockCount04;
};
static_assert(sizeof(SpinLock_11f2cc0) == 0x8, "SpinLock_11f2cc0 size");

struct Queue_11f2cc0
{
    std::uint8_t     unk00[0x8];
    SmallArr_11f2cc0 arr08;
    SpinLock_11f2cc0 lock28;
};
static_assert(offsetof(Queue_11f2cc0, arr08) == 0x8, "Queue_11f2cc0::arr08");
static_assert(offsetof(Queue_11f2cc0, lock28) == 0x28, "Queue_11f2cc0::lock28");

void CopyOut_11f2a40(Item_11f2cc0* a_dst, const Item_11f2cc0* a_src);                           // callee: 0x11f2a40
void Erase_11f81d0(SmallArr_11f2cc0* a_arr, std::uint32_t a_index, std::uint32_t a_count);      // callee: 0x11f81d0

bool Function11f2cc0(Queue_11f2cc0* a_self, Item_11f2cc0* a_out);  // compared: 0x11f2cc0
