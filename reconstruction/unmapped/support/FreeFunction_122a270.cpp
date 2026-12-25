// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x122a270 Function122a270
// Adapted bodies: none
#include "FreeFunction_122a270.h"

// Locks a_self->lock18 and resets a_self's owned references and state via ResetState.
void Function122a270(Self_122a270* a_self)
{
    // NOTE: original function does not check a_self for null.
    LockGuard_122a270 guard(&a_self->lock18);
    a_self->ResetState();
}
