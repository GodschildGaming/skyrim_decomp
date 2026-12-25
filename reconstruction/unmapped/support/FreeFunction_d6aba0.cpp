// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6aba0 Functiond6aba0
// Adapted bodies: none.
#include "FreeFunction_d6aba0.h"

// Initialize both interfaces and attach the secondary one to the selected source.
Objectd6aba0* Functiond6aba0(Objectd6aba0* object, Sourced6aba0* source)
{
    initialized6aba0(object);
    object->primary = g_primaryd6aba0;
    object->head = nullptr;
    object->secondary = g_secondaryd6aba0;
    object->slots[0] = nullptr;
    object->slots[1] = nullptr;
    object->slots[2] = nullptr;
    initLinkd6aba0(&object->link);
    object->count = 0;
    object->active = false;
    attachd6aba0(&object->secondary, source, selectd6aba0(source->owner, 2));
    return object;
}
