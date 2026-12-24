// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec1e70 Functionec1e70
// Adapted bodies: none.
#include "FreeFunction_ec1e70.h"

// Release each group's entries, free the group and clear its slot.
void Functionec1e70(CollectionEc1e70* collection)
{
    for (unsigned i = 0; i < collection->count; ++i) {
        auto& slot = collection->groups[i];
        auto* group = slot;
        if (group) {
            for (unsigned j = 0; j < group->count; ++j)
                ReleaseEntryEc1e70(group->entries[j]);
            ClearGroupEc1e70(group);
            ::operator delete(group, sizeof(GroupEc1e70));
        }
        slot = nullptr;
    }
}
