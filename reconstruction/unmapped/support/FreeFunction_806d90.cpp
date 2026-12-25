// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x806d90 Function806d90
// Adapted bodies: none
#include "FreeFunction_806d90.h"

// Returns the last item in a_list, or nullptr when count18 is zero.
// NOTE: assumes a_list is non-null.
void* Function806d90(const List806d90* a_list)
{
    if (a_list->count18 == 0u) {
        return nullptr;
    }
    return a_list->items08[a_list->count18 - 1u];
}
