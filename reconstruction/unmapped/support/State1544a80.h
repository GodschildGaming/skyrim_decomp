// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Counters1544a80, State1544a80, values, owner, active, counters: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Counters1544a80
{
    std::uint32_t values[9];  // 00
};

struct State1544a80
{
    explicit State1544a80(void* a_owner);

    void* owner;               // 00
    bool active;               // 08
    Counters1544a80 counters;  // 0C
};
