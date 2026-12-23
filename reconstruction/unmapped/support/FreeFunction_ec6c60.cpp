// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6c60 Functionec6c60
// CI hash: 0xec6c60 ?Functionec6c60@@YAHPEAUOwnerEc6c60@@@Z
// Adapted bodies: none.
#include "FreeFunction_ec6c60.h"

// Save the start when the range fits and process a temporary shared reference.
int Functionec6c60(OwnerEc6c60* owner)
{
    const unsigned start = owner->start;
    if (start <= start + owner->table->length(owner)) {
        owner->saved = start;
    }
    int result;
    {
        HandleEc6c60 handle;
        AcquireEc6c60(owner, &handle);
        result = ProcessEc6c60(owner, &handle);
    }
    return result;
}
