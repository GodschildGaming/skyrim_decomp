// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Lock_4c2250, Lock_4c2250::LockForWrite, Lock_4c2250::UnlockForWrite, Lock_4c2250::unk00, WriteLockGuard_4c2250, WriteLockGuard_4c2250::lock, Item_4c2250, Item_4c2250::unk08, Item_4c2250::refCount, RefPtr_4c2250, RefPtr_4c2250::ptr, Mgr_4c2250, Arr_4c2250, Arr_4c2250::data, Arr_4c2250::unk08, Arr_4c2250::size, Arr_4c2250::Remove, g_lock_4c2250, g_mgr_4c2250, Notify_4c2250, Erase_4c2250, a_lock, a_rhs, a_mgr, a_slot, a_arr, a_index, a_count, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct Lock_4c2250
{
    std::uint8_t unk00;  // 00

    void LockForWrite();
    void UnlockForWrite();
};

struct WriteLockGuard_4c2250
{
    explicit WriteLockGuard_4c2250(Lock_4c2250& a_lock) : lock(&a_lock)
    {
        lock->LockForWrite();
    }

    ~WriteLockGuard_4c2250()
    {
        lock->UnlockForWrite();
    }

    Lock_4c2250* lock;  // 00
};

class Item_4c2250
{
public:
    virtual ~Item_4c2250();  // 00

    std::uint8_t unk08[0x28];  // 08
    long         refCount;     // 30
};
static_assert(offsetof(Item_4c2250, refCount) == 0x30, "Item_4c2250::refCount offset");

struct RefPtr_4c2250
{
    Item_4c2250* ptr;  // 00

    RefPtr_4c2250(const RefPtr_4c2250& a_rhs);

    ~RefPtr_4c2250()
    {
        Item_4c2250* const p = ptr;
        if (p) {
            // atomic decrement of item reference count
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }
};

struct Mgr_4c2250;
struct Arr_4c2250;

extern Lock_4c2250 g_lock_4c2250;
extern Mgr_4c2250* g_mgr_4c2250;

void Notify_4c2250(Mgr_4c2250* a_mgr, Item_4c2250** a_slot);
void Erase_4c2250(Arr_4c2250* a_arr, std::uint32_t a_index, std::uint32_t a_count);

struct Arr_4c2250
{
    Item_4c2250** data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10

    void Remove(RefPtr_4c2250 a_item);  // compared: 0x4c2250
};
static_assert(offsetof(Arr_4c2250, size) == 0x10, "Arr_4c2250::size offset");
