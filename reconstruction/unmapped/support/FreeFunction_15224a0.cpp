// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15224a0 Function15224a0
// Adapted bodies: none.
#include "FreeFunction_15224a0.h"

// Reset the dispatch tables and clear the active object before cleanup.
void Function15224a0(Object_15224a0* object)
{
    object->primary = primaryTable_15224a0;
    object->secondary = secondaryTable_15224a0;
    object->tertiary = tertiaryTable_15224a0;
    active_15224a0 = nullptr;
    release_15224a0(object);
}
