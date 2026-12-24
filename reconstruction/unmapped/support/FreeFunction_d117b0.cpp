// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd117b0 Functiond117b0
// Adapted bodies: none.
#include "FreeFunction_d117b0.h"

// Detach the listener, release its link and drop a counted reference if present.
void Functiond117b0(Ownerd117b0* owner)
{
    owner->ops = ownerTabled117b0;
    if (auto* link = owner->link) {
        if (link->listener) {
            Resetd117b0(link->listener, 0, 0, 0);
            link->listener->ops->detach(link->listener, link->key, owner);
        }
        poold117b0->ops->release(poold117b0, owner->link);
    }
    auto* counted = owner->counted;
    if (counted && (counted->flags & 0x03ffffff)) {
        --counted->flags;
        Updated117b0(counted);
    }
}
