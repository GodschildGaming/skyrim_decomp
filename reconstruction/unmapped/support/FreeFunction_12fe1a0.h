// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Data_12fe1a0, unknown, first, second, Reset_12fe1a0, Listener_12fe1a0, notify, State_12fe1a0, prefix, listener, ready, reserved, data, release, Detach_12fe1a0, state, Finish_12fe1a0, Function12fe1a0: GUESS(low)
#pragma once

#include <intrin.h>

struct Data_12fe1a0 {
    char unknown[0xb938];
    char first[0x2068];
    char second[1];
};

void Reset_12fe1a0(void*);

struct Listener_12fe1a0 {
    virtual ~Listener_12fe1a0();
    virtual void notify() = 0;
};

struct State_12fe1a0 {
    char prefix[0x150];
    Listener_12fe1a0* listener;
    char unknown[0x18fc];
    char ready;
    char reserved[27];
    Data_12fe1a0* data;
    void (*release)(Data_12fe1a0*);
};

// noexcept: the target's exception data has a __std_terminate state covering this call.
inline auto Detach_12fe1a0(State_12fe1a0* state) noexcept
{
    auto release = state->release;
    state->release = nullptr;
    auto* data = state->data;
    state->data = nullptr;
    if (release)
        release(data);
    return release;
}

// noexcept: the target's exception data has a __std_terminate state covering this call.
inline void Finish_12fe1a0(void (*release)(Data_12fe1a0*)) noexcept
{
    if (release)
        release(nullptr);
}

void Function12fe1a0(State_12fe1a0* state);
