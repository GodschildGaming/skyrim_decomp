// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154d0e0 Function154d0e0
// CI hash: 0x154d0e0 ?Function154d0e0@@YAXPEAUObject154d0e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_154d0e0.h"

// Restore the dispatch tables and clear the active object before base cleanup.
void Function154d0e0(Object154d0e0* object)
{
    object->primary = g_primary154d0e0;
    object->secondary = g_secondary154d0e0;
    object->tertiary = g_tertiary154d0e0;
    g_active154d0e0 = nullptr;
    ReleaseBase154d0e0(object);
}
