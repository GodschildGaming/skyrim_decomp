// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13449e0 Function13449e0
// CI hash: 0x13449e0 ?Function13449e0@@YAPEAUState13449e0@@PEAU1@AEBQEAX11AEBIPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_13449e0.h"

// Capture two pointers in a new payload and store the resulting operation handle.
State13449e0* Function13449e0(State13449e0* state, void* const& first, void* const& second,
                             void* const& context, const unsigned& count, void* options)
{
    void* source = context;
    void* right = second;
    void* left = first;
    unsigned size = count;
    auto* payload = g_allocate13449e0(sizeof(Payload13449e0));
    payload->dispatch = g_dispatch13449e0;
    payload->first = left;
    payload->second = right;
    state->payload = payload;
    state->pending = nullptr;
    state->count = 0;
    state->handle = Begin13449e0(state, source, size, options);
    return state;
}
