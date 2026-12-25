// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1284d70 Function1284d70
// Adapted bodies: none.
#include "FreeFunction_1284d70.h"

// Transfer a shared object only in mode zero and release the original reference.
void Function1284d70(Owner1284d70* owner, unsigned mode)
{
    if (!owner->pair)
        return;

    if (mode == 0)
        transfer1284d70(&owner->destination, 0, owner->pair);
    else
        transfer1284d70(&owner->destination, mode, {});

    owner->pair.reset();
}
