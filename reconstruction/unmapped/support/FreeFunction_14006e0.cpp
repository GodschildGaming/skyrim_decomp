// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14006e0 Function14006e0
// CI hash: 0x14006e0 ?Function14006e0@@YAXPEAXPEAURequest14006e0@@PEAPEAX0@Z
// Adapted bodies: none.
#include "FreeFunction_14006e0.h"

// Clear the result and process the payload when the first handler succeeds.
void Function14006e0(void* owner, Request14006e0* request, void** result, void* state)
{
    Context14006e0 fallback{Operations14006e0, owner, result, state};
    Context14006e0 primary{Operations14006e0, owner, result, state};
    *result = nullptr;
    if (Try14006e0(&primary, Empty14006e0, First14006e0, request))
        Fallback14006e0(&fallback, Label14006e0, Second14006e0, &request->payload14006e0, false, false);
}
