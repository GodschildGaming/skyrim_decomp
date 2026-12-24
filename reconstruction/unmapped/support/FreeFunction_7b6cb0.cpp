// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7b6cb0 Function7b6cb0::Function7b6cb0
// Adapted bodies: none.

#include "FreeFunction_7b6cb0.h"

// Clear the record fields while preserving the constructed member objects.
static inline void Reset7b6cb0(Function7b6cb0& state)
{
    state.index = 0;
    state.id = -1;
    state.link = nullptr;
    state.active = false;
    state.data = nullptr;
    state.count = 0;
    state.buffer = nullptr;
    state.capacity = 0;
    state.offset = 0;
    state.limit = -3.402823466e38f;
    state.ready = false;
    state.flags = 0;
    state.owner = nullptr;
    state.enabled = false;
    state.mode = 0;
}

// Construct the member objects and reset the state to its empty defaults.
Function7b6cb0::Function7b6cb0()
{
    Reset7b6cb0(*this);
}
