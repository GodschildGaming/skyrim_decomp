// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f7d70, RefObj_11f7d70, RefPtr_11f7d70, RingQueue_11f7d70, Destroy, IncRef, DecRef, Pop, refCount08, ptr00, slots10, count810, head818: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_11f7d70
{
    virtual void Slot00();
    virtual void Destroy();

    // volatile: required by _InterlockedIncrement and _InterlockedDecrement parameter type.
    volatile long refCount08;

    // Increments the intrusive reference count.
    inline void IncRef()
    {
        // Atomically increment intrusive reference count for the new owner.
        _InterlockedIncrement(&refCount08);
    }

    // Decrements the intrusive reference count and destroys the object on zero.
    inline void DecRef()
    {
        // Atomically decrement intrusive reference count and destroy on zero.
        if (_InterlockedDecrement(&refCount08) == 0) {
            Destroy();
        }
    }
};
static_assert(offsetof(RefObj_11f7d70, refCount08) == 0x08, "RefObj_11f7d70::refCount08 offset");

struct RefPtr_11f7d70
{
    RefObj_11f7d70* ptr00;

    // Assigns a_rhs with intrusive reference count updates.
    inline RefPtr_11f7d70& operator=(const RefPtr_11f7d70& a_rhs)
    {
        RefObj_11f7d70* oldObj = ptr00;
        RefObj_11f7d70* newObj = a_rhs.ptr00;
        if (oldObj != newObj) {
            if (newObj) {
                newObj->IncRef();
            }
            ptr00 = newObj;
            if (oldObj) {
                // Atomically decrement replaced object's reference count and destroy on zero.
                long remaining = _InterlockedDecrement(&oldObj->refCount08);
                if (remaining == 0) {
                    oldObj->Destroy();
                }
            }
        }
        return *this;
    }

    // Releases the managed object reference on destruction.
    inline ~RefPtr_11f7d70()
    {
        if (ptr00) {
            ptr00->DecRef();
        }
    }
};
static_assert(sizeof(RefPtr_11f7d70) == 0x08, "RefPtr_11f7d70 size");

struct RingQueue_11f7d70
{
    std::uint8_t unk00[0x10];
    RefPtr_11f7d70 slots10[256];
    std::uint32_t count810;
    std::uint32_t unk814;
    std::uint32_t head818;

    // Pops the head element into a_out when non-empty and returns whether an item was popped.
    inline bool Pop(RefPtr_11f7d70& a_out)
    {
        bool hasItem = (count810 != 0u);
        if (count810 != 0u) {
            RefPtr_11f7d70& slot = slots10[head818];
            a_out = slot;
            slot.~RefPtr_11f7d70();
            head818 = (head818 + 1u) & 0xFFu;
            --count810;
            return hasItem;
        }
        return false;
    }
};
static_assert(offsetof(RingQueue_11f7d70, slots10) == 0x10, "RingQueue_11f7d70::slots10 offset");
static_assert(offsetof(RingQueue_11f7d70, count810) == 0x810, "RingQueue_11f7d70::count810 offset");
static_assert(offsetof(RingQueue_11f7d70, head818) == 0x818, "RingQueue_11f7d70::head818 offset");

bool Function11f7d70(RingQueue_11f7d70* a_queue, RefPtr_11f7d70& a_out);  // compared: 0x11f7d70
