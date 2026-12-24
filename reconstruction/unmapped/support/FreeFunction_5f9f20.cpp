// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f9f20 Function5f9f20
// Adapted bodies: none.
#include "FreeFunction_5f9f20.h"

// Submit a temporary request only when the key resolves in the manager index.
void Function5f9f20(unsigned id, void* key, unsigned flags)
{
    Request5f9f20 request;
    if (Lookup5f9f20(&manager5f9f20->index, key, &request)) {
        Submit5f9f20(manager5f9f20, id, &request, flags);
    }
}
