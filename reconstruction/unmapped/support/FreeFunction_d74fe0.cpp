// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd74fe0 Functiond74fe0
// Adapted bodies: none.
#include "FreeFunction_d74fe0.h"

// Detach the callback, destroy the base and optionally release object storage.
Objectd74fe0* Functiond74fe0(Objectd74fe0* object, unsigned flags)
{
    object->primary = Primaryd74fe0;
    object->secondary = Secondaryd74fe0;
    Detachd74fe0(object->source, Callbackd74fe0, object);
    object->secondary = Based74fe0;
    Destroyd74fe0(object);
    if (flags & 1) {
        if (!(flags & 4))
            (*Poold74fe0)->release(Poold74fe0, object);
        else
            Deallocated74fe0(object, sizeof(Objectd74fe0));
    }
    return object;
}
