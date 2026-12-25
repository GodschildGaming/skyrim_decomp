// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe48c80 Functione48c80
// CI hash: 0xe48c80 ?Functione48c80@@YAPEAUItem_e48c80@@PEAUOwner_e48c80@@@Z
// Adapted bodies: none.

#include "FreeFunction_e48c80.h"

// Allocate and initialize the cached item on first access.
Item_e48c80* Functione48c80(Owner_e48c80* owner)
{
    if (!owner->item) {
        unsigned tag = 0x144;
        auto pool = PoolInstance_e48c80;
        auto item = pool->methods->requestItem(pool, owner, 0x108, &tag);
        owner->item = item ? new (item) Item_e48c80 : nullptr;
    }
    return owner->item;
}
