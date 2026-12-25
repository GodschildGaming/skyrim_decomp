// Source exposure: mixed (the pinned image listing; through Mutex_e14e40.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BindStateOwnerd82ba0, BindStateOwnerd82ba0::SetState, BindStateOwnerd82ba0::unk00, BindStateOwnerd82ba0::unkD0, BindStateOwnerd82ba0::state, BindStateOwnerd82ba0::frame, BindStateOwnerd82ba0::unkE0, BindStateOwnerd82ba0::sync, a_frame, a_state: GUESS(low) STANDIN
// StateSyncd82720, StateLockHolderd82720: declared in thirdparty/scaleform/LoadStateOwnerd82720.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "LoadStateOwnerd82720.h"

// A partial view of the object with the two values.
class BindStateOwnerd82ba0
{
public:
    void SetState(std::uint32_t a_frame, std::uint32_t a_state);

    std::uint64_t    unk00[26];  // 00
    std::uint32_t    unkD0;      // D0
    std::uint32_t    state;      // D4
    std::uint32_t    frame;      // D8
    std::uint64_t    unkE0;      // E0
    StateSyncd82720* sync;       // E8
};
static_assert(offsetof(BindStateOwnerd82ba0, state) == 0xD4, "state offset");
static_assert(offsetof(BindStateOwnerd82ba0, sync) == 0xE8, "sync offset");
