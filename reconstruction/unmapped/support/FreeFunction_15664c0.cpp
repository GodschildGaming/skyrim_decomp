// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15664c0 Function15664c0
// CI hash: 0x15664c0 ?Function15664c0@@YAXPEAUObject15664c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_15664c0.h"

// Restore the dispatch tables and clear the shared instance before base cleanup.
void Function15664c0(Object15664c0* object)
{
    object->primary = g_primary15664c0;
    object->secondary = g_secondary15664c0;
    object->tertiary = g_tertiary15664c0;
    g_instance15664c0 = nullptr;
    DestroyBase15664c0(object);
}
