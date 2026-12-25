// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f6940 Function5f6940
// Adapted bodies: none.
#include "FreeFunction_5f6940.h"

// Decrement the pending count and dispatch the request while holding the state lock.
bool Function5f6940(Owner5f6940* owner, unsigned key, void* input)
{
    auto& state = owner->state;
    Request5f6940 request;
    Guard5f6940 guard(state.lock);
    --state.remaining;
    return dispatch5f6940(key, input, &state, &request, &state.second);
}
