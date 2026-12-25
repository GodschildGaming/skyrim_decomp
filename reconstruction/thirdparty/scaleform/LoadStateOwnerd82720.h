// Source exposure: mixed (the pinned image listing; through Mutex_e14e40.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LoadStateOwnerd82720, LoadStateOwnerd82720::SetState, LoadStateOwnerd82720::unk00, LoadStateOwnerd82720::state, LoadStateOwnerd82720::sync, a_state: GUESS(low) STANDIN
// StateLockd82720, StateLockd82720::Wait, StateChangedd82720, StateChangedd82720::NotifyAll, StateChangedd82720::queue: GUESS(low) STANDIN
// StateLockHolderd82720, StateLockHolderd82720::lock, a_lock: GUESS(low) STANDIN
// StateSyncd82720, StateSyncd82720::unk00, StateSyncd82720::lock, StateSyncd82720::changed: GUESS(low) STANDIN
// Scaleform::Mutex, Scaleform::Mutex::Unlock: declared in bsscaleform/Mutex_e14e40.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/Mutex_e14e40.h"

// The lock that guards a load state.
class StateLockd82720 : public Scaleform::Mutex
{
public:
    unsigned long Wait();  // callee at 0xe14600
};
static_assert(sizeof(StateLockd82720) == 0x28, "StateLockd82720 size");

// Holds the lock as long as the holder lives.
class StateLockHolderd82720
{
public:
    explicit StateLockHolderd82720(StateLockd82720& a_lock) :
        lock(a_lock)
    {
        lock.Wait();
    }
    ~StateLockHolderd82720() { lock.Unlock(); }

    StateLockd82720& lock;  // 00
};

// Wakes the threads that wait for a new state.
class StateChangedd82720
{
public:
    void NotifyAll();  // callee at 0xe14720

    void* queue;  // 00
};

// What a thread needs to wait for a new state.
struct StateSyncd82720
{
    std::uint64_t      unk00[2];  // 00
    StateLockd82720    lock;      // 10
    StateChangedd82720 changed;   // 38
};
static_assert(offsetof(StateSyncd82720, changed) == 0x38, "changed offset");

// A partial view of the object with the state.
class LoadStateOwnerd82720
{
public:
    void SetState(std::uint32_t a_state);

    std::uint64_t    unk00[27];  // 00
    std::uint32_t    state;      // D8
    StateSyncd82720* sync;       // E0
};
static_assert(offsetof(LoadStateOwnerd82720, sync) == 0xE0, "sync offset");
