// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e0de0 Function1e0de0
// Adapted bodies: none.
#include "FreeFunction_1e0de0.h"

// Select the first compatible value whose score beats all earlier scores and the minimum.
void* Function1e0de0(List_1e0de0* list, void* context)
{
    float bestScore = minimum_1e0de0;
    void* best = nullptr;
    for (unsigned i = 0; i < list->count; ++i) {
        auto entry = list->entries[i];
        if (!entry)
            continue;
        auto value = cast_1e0de0(entry->value, 0, &baseType_1e0de0, &targetType_1e0de0, 0);
        if (value) {
            float score = score_1e0de0(context, value);
            if (score > bestScore) {
                bestScore = score;
                best = value;
            }
        }
    }
    return best;
}
