// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14aca90 Function14aca90
// Adapted bodies: none.
#include "FreeFunction_14aca90.h"

// Submit a request when the key passes the queue check and return its acceptance state.
bool Function14aca90(Owner14aca90** owner, void* key, Provider14aca90* provider)
{
    bool accepted = false;
    if (*owner) {
        auto& queue = (*owner)->queue;
        accepted = Check14aca90(key, queue.end - queue.begin) == 0;
        if (accepted) {
            auto* value = provider->table->get(provider);
            Request14aca90 request{key, value, true, 0};
            Submit14aca90(&(*owner)->queue, &request);
            accepted = request.accepted;
        }
    }
    return accepted;
}
