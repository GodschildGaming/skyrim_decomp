// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TaskSwitch_159eea0::Request, TaskSwitch_159eea0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Activate, Deactivate, unk08, unk10, state, locked, enabled, kIdle, kRunning, kPaused, a_enable: GUESS(low); a task that is started or stopped once
#pragma once

#include <cstdint>


// A task with a state that other threads may change.
class TaskSwitch_159eea0
{
public:
    enum State : std::int32_t
    {
        kIdle = 0,
        kRunning = 1,
        kPaused = 2
    };

    virtual void Unk00() = 0;
    virtual void Activate() = 0;    // 01
    virtual void Deactivate() = 0;  // 02

    void Request(bool a_enable);

    std::uint64_t         unk08;    // 08
    std::uint32_t         unk10;    // 10
    // volatile: GUESS(low); the state is taken to be shared between threads
    volatile std::int32_t state;    // 14
    bool                  locked;   // 18
    bool                  enabled;  // 19
};
