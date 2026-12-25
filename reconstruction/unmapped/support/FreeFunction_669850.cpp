// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x669850 Function669850
// Adapted bodies: none.
#include "FreeFunction_669850.h"

// Unregisters callbacks, destroys all reference-counted array elements, and deletes the singleton instance.
void Function669850()
{
    Unregister_669850(&g_sourceA_669850, &Callback_669850, true);
    Unregister_669850(&g_sourceB_669850, &Callback_669850, true);

    g_items_669850.Clear();

    if (g_singleton_669850 != nullptr) {
        delete g_singleton_669850;
    }
    g_singleton_669850 = nullptr;
}
