// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12be850 Function12be850
// Adapted bodies: none.
#include "FreeFunction_12be850.h"

// Submit a callback to the first available entry of an enabled group.
long long Function12be850(Group12be850* group, Callback12be850 callback)
{
    long long result = -1;
    if (group->status && group->status->enabled && group->count > 0) {
        if (auto* entry = group->entries[0])
            result = entry->submit12be850(callback);
    }
    return result;
}
