// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55bac0 Function55bac0
// CI hash: 0x55bac0 ?Function55bac0@@YAXPEAUOwner55bac0@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_55bac0.h"

// Set or clear the low flag when the linked state exists.
void Function55bac0(Owner55bac0* owner, bool clear)
{
    auto* link = owner->link;
    if (!link || !link->state)
        return;

    auto& flags = link->state->flags;
    if (!clear)
        flags |= 1u;
    else
        flags &= ~1u;
}
