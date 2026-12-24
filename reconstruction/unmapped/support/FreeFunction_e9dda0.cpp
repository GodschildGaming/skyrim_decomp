// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe9dda0 Functione9dda0
// Adapted bodies: none.
#include "FreeFunction_e9dda0.h"

// Initialize both indexes, the circular list and the empty buffers.
State_e9dda0* Functione9dda0(State_e9dda0* state)
{
    state->limit_e9dda0 = 10;
    state->data_e9dda0 = nullptr;
    state->size_e9dda0 = 0;
    state->flags_e9dda0 = 0;
    new (&state->first_e9dda0) Index_e9dda0;
    new (&state->head_e9dda0) Link_e9dda0;
    state->active_e9dda0 = 0;
    new (&state->queue_e9dda0) Queue_e9dda0;
    new (&state->second_e9dda0) Index_e9dda0;
    state->buffers_e9dda0[0] = nullptr;
    state->buffers_e9dda0[1] = nullptr;
    state->buffers_e9dda0[2] = nullptr;
    state->buffers_e9dda0[3] = nullptr;
    state->used_e9dda0 = 0;
    state->context_e9dda0 = nullptr;
    return state;
}
