// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12283f0, Lock_12283f0, WriteLockGuard_12283f0, RefObjA_12283f0, RefObjB_12283f0, SmartPtr_12283f0, SubObj_12283f0, Context_12283f0, AcquireWriteLock_12283f0, ReleaseWriteLock_12283f0, ResetSubObj_12283f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Lock_12283f0 {
    std::uint64_t opaque;
};

void AcquireWriteLock_12283f0(Lock_12283f0* lock);
void ReleaseWriteLock_12283f0(Lock_12283f0* lock);

struct WriteLockGuard_12283f0 {
    Lock_12283f0* lock;

    explicit WriteLockGuard_12283f0(Lock_12283f0* target)
        : lock(target)
    {
        AcquireWriteLock_12283f0(lock);
    }

    ~WriteLockGuard_12283f0()
    {
        if (lock != nullptr) {
            ReleaseWriteLock_12283f0(lock);
        }
    }
};

struct RefObjA_12283f0 {
    // volatile: atomic reference counter modified via interlocked intrinsics
    volatile long refCount;

    virtual ~RefObjA_12283f0() = 0;

    void IncRef()
    {
        // Atomically increment object A reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomically decrement object A reference count and delete on last reference.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }
};
static_assert(offsetof(RefObjA_12283f0, refCount) == 0x08, "refCount offset");

struct RefObjB_12283f0 {
    // volatile: atomic reference counter modified via interlocked intrinsics
    volatile long refCount;
    std::uint8_t unk04[0xAC];

    ~RefObjB_12283f0();

    void IncRef()
    {
        // Atomically increment object B reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomically decrement object B reference count and delete on last reference.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }
};
static_assert(sizeof(RefObjB_12283f0) == 0xB0, "RefObjB_12283f0 size");
static_assert(offsetof(RefObjB_12283f0, refCount) == 0x00, "refCount offset");

template <typename T>
struct SmartPtr_12283f0 {
    T* ptr;

    void Assign(T* next)
    {
        if (ptr != next) {
            if (next != nullptr) {
                next->IncRef();
            }
            T* old = ptr;
            ptr = next;
            if (old != nullptr) {
                old->DecRef();
            }
        }
    }
};

struct SubObj_12283f0 {
    std::uint64_t unk00;
};

void ResetSubObj_12283f0(SubObj_12283f0* sub);

struct Context_12283f0 {
    std::uint8_t unk00[0x18];
    std::uint32_t field18;
    std::uint32_t field1C;
    SmartPtr_12283f0<RefObjA_12283f0> objA;
    SmartPtr_12283f0<RefObjB_12283f0> objB;
    void* field30;
    std::uint8_t unk38[0x08];
    SubObj_12283f0 sub40;
    std::uint8_t unk48[0x38];
    Lock_12283f0 lock80;
};
static_assert(offsetof(Context_12283f0, field18) == 0x18, "field18 offset");
static_assert(offsetof(Context_12283f0, field1C) == 0x1C, "field1C offset");
static_assert(offsetof(Context_12283f0, objA) == 0x20, "objA offset");
static_assert(offsetof(Context_12283f0, objB) == 0x28, "objB offset");
static_assert(offsetof(Context_12283f0, field30) == 0x30, "field30 offset");
static_assert(offsetof(Context_12283f0, sub40) == 0x40, "sub40 offset");
static_assert(offsetof(Context_12283f0, lock80) == 0x80, "lock80 offset");

void Function12283f0(Context_12283f0* ctx);  // compared: 0x12283f0
