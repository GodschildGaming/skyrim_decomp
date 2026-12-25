// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f1170 Function4f1170
// Adapted bodies: none.
#include "FreeFunction_4f1170.h"

// Initialize the state and translate both bounds by their shared offset.
State4f1170* Function4f1170(State4f1170* state, Bounds4f1170* bounds, void* second, void* first)
{
    initialize4f1170(state);
    state->dispatch = table4f1170;
    state->values[0] = nullptr;
    state->values[1] = nullptr;
    state->values[2] = nullptr;
    state->values[3] = nullptr;
    state->count = 0;
    state->bounds = bounds;
    state->first = first;
    state->second = second;
    state->minimum = bounds->low + bounds->offset;
    state->maximum = bounds->high + bounds->offset;
    return state;
}
