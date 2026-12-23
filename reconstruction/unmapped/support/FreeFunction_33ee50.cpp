// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x33ee50 Function33ee50
// Adapted bodies: none.
#include "FreeFunction_33ee50.h"

// Report whether the current filter accepts the supplied item.
bool Function33ee50(void*, void* item, void*, double* result)
{
    *result = 0.0;
    if (item) {
        auto* slot = g_registry33ee50->slot;
        if (slot && slot->entry) {
            auto* filter = lookup33ee50(slot->entry);
            if (filter)
                *result = filter->accepts(item) ? 1.0 : 0.0;
        }
    }
    return true;
}
