// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x969af0 Function969af0
// CI hash: 0x969af0 ?Function969af0@@YAXPEBURequest_969af0@@@Z
// Adapted bodies: none.
#include "FreeFunction_969af0.h"

// Mark the entry dirty for two values, applying the update only for a valid index.
void Function969af0(const Request_969af0* request)
{
    auto* state = request->state;
    if (state && request->count == 2) {
        const auto index = static_cast<unsigned>(request->values[1].number);
        if (index < state->current().limit) {
            update_969af0(state, static_cast<float>(request->values[0].number), index);
        }
        state->current().dirty = true;
    }
}
