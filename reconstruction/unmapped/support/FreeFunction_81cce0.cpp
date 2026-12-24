// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x81cce0 Function81cce0
// Adapted bodies: none.
#include "FreeFunction_81cce0.h"

// Reject excluded actors before checking eligibility in this context.
bool Function81cce0(void* context, Actor81cce0* actor)
{
    bool eligible = true;
    if (!actor || (actor->state & 0x1e00000) == 0x600000 ||
        (actor->flags & 0x820) || actor->methods->blocked(actor, 0))
        return false;

    if (!check81cce0(context, actor))
        eligible = false;
    return eligible;
}
