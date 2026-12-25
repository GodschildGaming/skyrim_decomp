// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e08c0 Function1e08c0
// Adapted bodies: none
#include "FreeFunction_1e08c0.h"

// Returns the first pointer in a_list->items08 when count10 is non-zero, otherwise returns null.
// NOTE: original function does not check a_list for null, and does not check items08 for null when count10 is non-zero.
void* Function1e08c0(const List_1e08c0* a_list)
{
    if (a_list->count10 != 0u) {
        return a_list->items08[0];
    }
    return nullptr;
}
