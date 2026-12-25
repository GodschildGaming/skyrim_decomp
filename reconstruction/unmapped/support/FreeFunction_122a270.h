// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_122a270, LockGuard_122a270, RefA_122a270, RefB_122a270, Self_122a270, lock00, count08, count00, lock18, state20, ptr28, ptr30, ResetState, AcquireLock_122a270, ReleaseLock_122a270, Function122a270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Lock_122a270
{
    std::uint8_t unk00[0x08];
};

void AcquireLock_122a270(Lock_122a270* a_lock);
void ReleaseLock_122a270(Lock_122a270* a_lock);

struct LockGuard_122a270
{
    Lock_122a270* lock00;

    // Acquires a_lock on construction.
    explicit LockGuard_122a270(Lock_122a270* a_lock) : lock00(a_lock)
    {
        AcquireLock_122a270(lock00);
    }

    // Releases lock00 on scope exit when non-null.
    ~LockGuard_122a270()
    {
        if (lock00 != nullptr) {
            ReleaseLock_122a270(lock00);
        }
    }
};

struct RefA_122a270
{
    virtual ~RefA_122a270();
    long count08;
};

static_assert(offsetof(RefA_122a270, count08) == 0x08, "layout");

struct RefB_122a270
{
    long count00;
    std::uint8_t unk04[0xAC];

    ~RefB_122a270();
};

static_assert(sizeof(RefB_122a270) == 0xB0, "layout");

struct Self_122a270
{
    std::uint8_t unk00[0x18];
    Lock_122a270 lock18;
    std::uint32_t state20;
    std::uint8_t unk24[0x04];
    RefA_122a270* ptr28;
    RefB_122a270* ptr30;

    // Releases ptr28 and ptr30 with atomic refcount decrements and transitions state20 from 1 to 3 or from 2 to 0.
    void ResetState()
    {
        if (RefA_122a270* const p = ptr28) {
            ptr28 = nullptr;
            // Atomic reference-count decrement on RefA_122a270.
            if (_InterlockedExchangeAdd(&p->count08, -1) == 1) {
                delete p;
            }
        }

        if (RefB_122a270* const p = ptr30) {
            ptr30 = nullptr;
            // Atomic reference-count decrement on RefB_122a270.
            if (_InterlockedExchangeAdd(&p->count00, -1) == 1) {
                delete p;
            }
        }

        switch (state20) {
        case 0u:
            return;
        case 1u:
            state20 = 3u;
            break;
        case 2u:
            state20 = 0u;
            break;
        default:
            break;
        }
    }
};

static_assert(offsetof(Self_122a270, lock18) == 0x18, "layout");
static_assert(offsetof(Self_122a270, state20) == 0x20, "layout");
static_assert(offsetof(Self_122a270, ptr28) == 0x28, "layout");
static_assert(offsetof(Self_122a270, ptr30) == 0x30, "layout");

void Function122a270(Self_122a270* a_self);
