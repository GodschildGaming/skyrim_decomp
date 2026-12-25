// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b8c60 Function14b8c60
// Adapted bodies: none.
#include "FreeFunction_14b8c60.h"

// Release the previous result and look up its replacement under the lock.
bool Function14b8c60(State14b8c60* state, std::uint64_t key, void** result)
{
    Guard14b8c60 guard(&state->lock);
    if (*result) {
        void* previous = *result;
        *result = nullptr;
        Release14b8c60(previous);
    }
    return Lookup14b8c60(state->entries, &key, result);
}
