// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc5ff0, Lock_fc5ff0, LockGuard_fc5ff0, Inner_fc5ff0, Sub_fc5ff0, Obj_fc5ff0, Function199fa0, Functionfc4fb0, Functionfc60b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock_fc5ff0
{
    std::uint32_t owner00;  // 00
    std::uint32_t count04;  // 04
};
static_assert(offsetof(Lock_fc5ff0, count04) == 0x04, "Lock_fc5ff0::count04 offset");

struct Inner_fc5ff0
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual std::uint32_t Slot40(void* a_arg) = 0;
};

struct Sub_fc5ff0
{
    Inner_fc5ff0* inner00;  // 00
};
static_assert(offsetof(Sub_fc5ff0, inner00) == 0x00, "Sub_fc5ff0::inner00 offset");

struct Obj_fc5ff0
{
    std::uint8_t unk00[0x34];  // 00
    Lock_fc5ff0 lock34;        // 34
};
static_assert(offsetof(Obj_fc5ff0, lock34) == 0x34, "Obj_fc5ff0::lock34 offset");

struct LockGuard_fc5ff0
{
    Lock_fc5ff0* lock00;  // 00
    inline explicit LockGuard_fc5ff0(Lock_fc5ff0* a_lock);
    inline ~LockGuard_fc5ff0();
};

extern "C" void Function199fa0(LockGuard_fc5ff0* a_guard, Lock_fc5ff0* a_lock);
Sub_fc5ff0* Functionfc4fb0(Obj_fc5ff0* a_obj);
bool Functionfc60b0(Sub_fc5ff0* a_sub, std::uint32_t a_id, void* a_arg2, void* a_arg3, bool a_flag);

bool Functionfc5ff0(Obj_fc5ff0* a_obj, void* a_arg2, void* a_arg3, bool a_flag);  // compared: 0xfc5ff0
