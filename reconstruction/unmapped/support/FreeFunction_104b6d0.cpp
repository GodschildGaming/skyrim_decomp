// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x104b6d0 Function104b6d0
// Adapted bodies: none.
#include "FreeFunction_104b6d0.h"

// Read the record value under the optional context lock.
void* Function104b6d0(Source104b6d0* source)
{
    auto record = source->methods104b6d0->GetRecord104b6d0(source);
    if (record) {
        Guard104b6d0 guard(source->methods104b6d0->GetContext104b6d0(source));
        return record->value104b6d0;
    }
    return nullptr;
}
