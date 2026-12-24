// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd06c60 Functiond06c60
// Adapted bodies: none.
#include "FreeFunction_d06c60.h"

// Release the owned resource and bucket storage before final cleanup.
void Functiond06c60(Ownerd06c60* owner)
{
    owner->table = baseTabled06c60;
    if (owner->resource) {
        Closed06c60(owner->resource);
        Freed06c60(owner->resource);
    }
    if (owner->storage) {
        owner->Cleard06c60();
        allocatord06c60->methods->release(allocatord06c60, owner->storage);
        owner->storage = nullptr;
    }
    Finishd06c60(owner);
}
