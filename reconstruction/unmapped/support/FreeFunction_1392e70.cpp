// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1392e70 Function1392e70
// Adapted bodies: none.
#include "FreeFunction_1392e70.h"

// Submit work under the queue lock and release its context after unlocking.
void Function1392e70(Owner1392e70* owner, Work1392e70 work)
{
    Guard1392e70 guard(&owner->lock);
    Submit1392e70(&owner->queue, &work);
}
