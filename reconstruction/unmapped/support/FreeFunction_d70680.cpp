// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd70680 Functiond70680
// Adapted bodies: none.
#include "FreeFunction_d70680.h"

// Initialize an inactive state with its owner, identifier and five empty slots.
State_d70680* Functiond70680(State_d70680* state, void* owner, const unsigned* id)
{
    state->owner = owner;
    state->dispatch = g_dispatch_d70680;
    state->active = false;
    state->id = *id;
    state->slots[0] = nullptr;
    state->slots[1] = nullptr;
    state->slots[2] = nullptr;
    state->slots[3] = nullptr;
    state->slots[4] = nullptr;
    return state;
}
