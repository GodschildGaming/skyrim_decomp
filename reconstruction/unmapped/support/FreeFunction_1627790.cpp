// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1627790 Function1627790
// Adapted bodies: none.
#include "FreeFunction_1627790.h"

// Destroy the entry storage before handing off to base cleanup.
void Function1627790(Container_1627790* object)
{
    object->methods = g_methods_1627790;
    object->entries.~Entries_1627790();
    object->methods = g_baseMethods_1627790;
    Finish_1627790(object);
}
