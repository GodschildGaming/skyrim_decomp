// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f7ea0 Function5f7ea0
// Adapted bodies: none.
#include "FreeFunction_5f7ea0.h"

// Dispatch a retained copy under the owner lock and release the input after unlocking.
void Function5f7ea0(Owner5f7ea0* owner, Shared5f7ea0 value)
{
    Guard5f7ea0 guard(&owner->lock);
    dispatch5f7ea0(value, owner);
}
