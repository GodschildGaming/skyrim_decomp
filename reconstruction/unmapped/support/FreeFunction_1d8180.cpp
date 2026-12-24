// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d8180 Function1d8180
// Adapted bodies: none.
#include "FreeFunction_1d8180.h"

// Exchange two entries when both positions are in range.
void Function1d8180(List1d8180* list, unsigned first, unsigned second)
{
    if (first < list->count && second < list->count) {
        void* saved = list->entries[first];
        list->entries[first] = list->entries[second];
        list->entries[second] = saved;
    }
}
