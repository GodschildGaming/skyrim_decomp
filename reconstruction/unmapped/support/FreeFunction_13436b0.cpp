// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13436b0 Function13436b0
// Adapted bodies: none.
#include "FreeFunction_13436b0.h"

// Restore dispatch tables, destroy members and the base, then optionally release storage.
Object13436b0* Function13436b0(Object13436b0* object, unsigned flags)
{
    object->primary = g_primary13436b0;
    object->secondary = g_secondary13436b0;
    object->third = g_third13436b0;
    object->fourth = g_fourth13436b0;
    DestroyLast13436b0(object->last);
    DestroyFirst13436b0(object->first);
    DestroyBase13436b0(object);
    if (flags & 1)
        Free13436b0(object, sizeof(*object));
    return object;
}
