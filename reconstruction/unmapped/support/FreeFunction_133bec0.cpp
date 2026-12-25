// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133bec0 Function133bec0
// Adapted bodies: none
#include "FreeFunction_133bec0.h"

// Destroys members of a_self->base10 at +0x6F0, +0x6C8, and +0x48, releases storage08.impl, and forwards &a_self->base10 to HelperEb1100.
// NOTE: dereferences a_self without a null check.
void Function133bec0(Owner133bec0* a_self)
{
    Base133bec0* const base = &a_self->base10;
    Helper144690(&base->field6F0);
    Helper585690(&base->field6C8);
    Helper1282420(&base->field48);
    Storage133bec0* const storage = &base->storage08;
    if (storage->impl != nullptr) {
        storage->impl->Delete20(static_cast<void*>(storage->impl) != static_cast<void*>(storage));
        storage->impl = nullptr;
    }
    HelperEb1100(base);
}
