// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8fc810 Function8fc810
// Adapted bodies: none.
#include "FreeFunction_8fc810.h"

// Check whether the selection is primary or present in the entry array.
bool Function8fc810(const Selection_8fc810* group)
{
    auto selected = group->selected;
    if (group->primary != selected) {
        const unsigned count = group->count;
        unsigned found = ~0u;
        for (unsigned i = 0; i < count && found == ~0u; ++i) {
            auto entries = group->storageMode < 0 ? group->entries.local : group->entries.heap;
            if (entries[i] == selected)
                found = i;
        }
        if (found == ~0u)
            return false;
    }
    return true;
}
