// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1387dd0, Target_1387dd0, WeakHolder_1387dd0, Mutex_1387dd0, LockGuard_1387dd0, Obj_1387dd0, Lock_1387dd0, Unlock_1387dd0, LockWeak_1387dd0, inner, mutex00, weak28, flag38, flag39, mutex90: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

struct Target_1387dd0 {
    std::uint8_t unk00[0x8];
};

struct WeakHolder_1387dd0 {
    std::shared_ptr<Target_1387dd0> LockWeak_1387dd0();

    std::weak_ptr<Target_1387dd0> inner;
};

struct Mutex_1387dd0 {
    void Lock_1387dd0();
    void Unlock_1387dd0();

    std::uint8_t unk00[0x8];
};

struct LockGuard_1387dd0 {
    inline explicit LockGuard_1387dd0(Mutex_1387dd0* a_mutex) : mutex00(a_mutex)
    {
        if (mutex00) {
            mutex00->Lock_1387dd0();
        }
    }

    inline ~LockGuard_1387dd0()
    {
        if (mutex00) {
            mutex00->Unlock_1387dd0();
        }
    }

    Mutex_1387dd0* mutex00;
};

struct Obj_1387dd0 {
    std::uint8_t unk00[0x28];
    WeakHolder_1387dd0 weak28;
    std::atomic<bool> flag38;
    std::atomic<bool> flag39;
    std::uint8_t unk3A[0x56];
    Mutex_1387dd0 mutex90;
};

static_assert(offsetof(Obj_1387dd0, weak28) == 0x28, "");
static_assert(offsetof(Obj_1387dd0, flag38) == 0x38, "");
static_assert(offsetof(Obj_1387dd0, flag39) == 0x39, "");
static_assert(offsetof(Obj_1387dd0, mutex90) == 0x90, "");

bool Function1387dd0(Obj_1387dd0* a_obj);
