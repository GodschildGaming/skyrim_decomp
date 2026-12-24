// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13449e0, Payload13449e0, State13449e0, dispatch, first, second, payload, pending, count, handle, g_dispatch13449e0, g_allocate13449e0, Begin13449e0: GUESS(low)
#pragma once

#include <cstddef>

struct Payload13449e0 {
    const void* dispatch;
    void* first;
    void* second;
};

struct State13449e0 {
    Payload13449e0* payload;
    void* pending;
    unsigned count;
    void* handle;
};

extern const void* const g_dispatch13449e0[];
extern Payload13449e0* (*g_allocate13449e0)(std::size_t);
void* Begin13449e0(State13449e0*, void*, unsigned, void*);

State13449e0* Function13449e0(State13449e0* state, void* const& first, void* const& second,
                             void* const& context, const unsigned& count, void* options);
