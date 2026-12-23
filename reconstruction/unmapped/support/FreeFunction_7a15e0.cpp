// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a15e0 Function7a15e0
// Adapted bodies: none.
#include "FreeFunction_7a15e0.h"

// Send a kind-eight message with two names and a payload.
void Function7a15e0(Owner7a15e0* owner, const char* first, const char* second, void* payload)
{
    Message7a15e0 message(first, second, payload, 8);
    Send7a15e0(&owner->queue7a15e0, message);
}
