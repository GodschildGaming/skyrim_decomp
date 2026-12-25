// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6f4c0, Manager_e6f4c0, LockGuard_e6f4c0, lockEB0, lock, g_enterLock_e6f4c0, g_leaveLock_e6f4c0, Inner_e6f4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_e6f4c0 {
    std::uint8_t unk00[0xEB0];
    std::uint8_t lockEB0;
};

static_assert(offsetof(Manager_e6f4c0, lockEB0) == 0xEB0, "");

extern void (*g_enterLock_e6f4c0)(void* a_lock);
extern void (*g_leaveLock_e6f4c0)(void* a_lock);

struct LockGuard_e6f4c0 {
    // Acquires the target lock upon construction.
    inline explicit LockGuard_e6f4c0(void* a_lock) : lock(a_lock) { g_enterLock_e6f4c0(lock); }

    // Releases the target lock upon destruction.
    inline ~LockGuard_e6f4c0() { g_leaveLock_e6f4c0(lock); }

    void* lock;
};

void* Inner_e6f4c0(
    Manager_e6f4c0* a_mgr,
    void* a_arg2,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    bool a_flag5,
    bool a_flag6,
    float a_val7,
    float a_val8,
    std::uint32_t a_arg9,
    void* a_arg10);

void* Functione6f4c0(
    Manager_e6f4c0* a_mgr,
    void* a_arg2,
    std::uint32_t a_arg3,
    std::uint32_t a_arg4,
    bool a_flag5,
    bool a_flag6,
    float a_val7,
    float a_val8,
    std::uint32_t a_arg9,
    void* a_arg10);
