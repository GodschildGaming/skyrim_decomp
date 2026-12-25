// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f0d70 Function8f0d70
// Adapted bodies: none.
#include "FreeFunction_8f0d70.h"

// Keep the owner's resource alive while preparing and submitting a separate handle.
bool Function8f0d70(Request_8f0d70* request, void* argument)
{
    Handle_8f0d70<Held_8f0d70> held(request->owner->resource);
    Prepare_8f0d70(request->owner, held.resource);
    return Submit_8f0d70(g_service_8f0d70, argument, Handle_8f0d70<Submitted_8f0d70>(held.resource));
}
