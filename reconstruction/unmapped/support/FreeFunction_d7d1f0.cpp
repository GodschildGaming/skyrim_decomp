// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7d1f0 Functiond7d1f0
// CI hash: 0xd7d1f0 ?Functiond7d1f0@@YAPEAUOwnerd7d1f0@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_d7d1f0.h"

// Release owned resources and optionally return the owner to its allocator.
Ownerd7d1f0* Functiond7d1f0(Ownerd7d1f0* owner, unsigned flags)
{
    if (owner->third)
        dropd7d1f0(owner->third);
    if (owner->second)
        dropd7d1f0(owner->second);
    if (owner->first)
        dropd7d1f0(owner->first);

    auto* resource = reinterpret_cast<Resourced7d1f0*>(owner->tagged & ~3ull);
// Release only on the last atomic reference.
    if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
        poold7d1f0->ops->release(poold7d1f0, resource);
    cleanupd7d1f0(owner);
    if (flags & 1) {
        if (!(flags & 4))
            poold7d1f0->ops->release(poold7d1f0, owner);
        else
            disposed7d1f0(owner, sizeof(Ownerd7d1f0));
    }
    return owner;
}
