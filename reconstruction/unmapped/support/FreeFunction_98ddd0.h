// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function98ddd0, RefObject_98ddd0, SmartPtr_98ddd0, Item_98ddd0, Pool_98ddd0, Manager_98ddd0, gManager_98ddd0, AllocItem_98ddd0, SubmitItem_98ddd0, IncRef, DecRef, refCount, ptr, unk00, target, kind, duration, value, flag24, flag25, flag26, flag27, pool: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObject_98ddd0
{
    virtual ~RefObject_98ddd0();

    // volatile: required by _InterlockedIncrement and _InterlockedExchangeAdd parameter type
    volatile long refCount;  // 0x08

    void IncRef()
    {
        // Atomic increment of the intrusive reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomic decrement of the intrusive reference count.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }
};
static_assert(offsetof(RefObject_98ddd0, refCount) == 0x08, "refCount offset");

struct SmartPtr_98ddd0
{
    RefObject_98ddd0* ptr;  // 0x00

    explicit SmartPtr_98ddd0(RefObject_98ddd0* object)
        : ptr(object)
    {
        if (ptr != nullptr) {
            ptr->IncRef();
        }
    }

    ~SmartPtr_98ddd0()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    SmartPtr_98ddd0& operator=(const SmartPtr_98ddd0& rhs)
    {
        if (rhs.ptr != ptr) {
            RefObject_98ddd0* old = ptr;
            if (rhs.ptr != nullptr) {
                rhs.ptr->IncRef();
            }
            ptr = rhs.ptr;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }
};

struct Item_98ddd0
{
    std::uint8_t    unk00[16];  // 0x00
    SmartPtr_98ddd0 target;     // 0x10
    std::uint8_t    kind;       // 0x18
    float           duration;   // 0x1C
    float           value;      // 0x20
    std::uint8_t    flag24;     // 0x24
    std::uint8_t    flag25;     // 0x25
    std::uint8_t    flag26;     // 0x26
    std::uint8_t    flag27;     // 0x27
};
static_assert(offsetof(Item_98ddd0, target) == 0x10, "target offset");
static_assert(offsetof(Item_98ddd0, kind) == 0x18, "kind offset");
static_assert(offsetof(Item_98ddd0, duration) == 0x1C, "duration offset");
static_assert(offsetof(Item_98ddd0, value) == 0x20, "value offset");
static_assert(offsetof(Item_98ddd0, flag24) == 0x24, "flag24 offset");
static_assert(offsetof(Item_98ddd0, flag27) == 0x27, "flag27 offset");

struct Pool_98ddd0
{
    std::uint8_t unk00[8];  // 0x00
};

struct Manager_98ddd0
{
    std::uint64_t unk00;  // 0x00
    Pool_98ddd0   pool;   // 0x08
};
static_assert(offsetof(Manager_98ddd0, pool) == 0x08, "pool offset");

extern Manager_98ddd0* gManager_98ddd0;

Item_98ddd0* AllocItem_98ddd0(Pool_98ddd0* pool);
void SubmitItem_98ddd0(Item_98ddd0* item);

void Function98ddd0(float value, RefObject_98ddd0* object, float duration);
