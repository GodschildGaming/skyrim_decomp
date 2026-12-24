// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1552150 Function1552150
// Adapted bodies: none.
#include "FreeFunction_1552150.h"

// Restore the three dispatch tables and clear the active object before cleanup.
void Function1552150(Object1552150* object)
{
    object->primary = primaryTable1552150;
    object->secondary = secondaryTable1552150;
    object->tertiary = tertiaryTable1552150;
    active1552150 = nullptr;
    finish1552150(object);
}
