// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e0d20 Function1e0d20
// Adapted bodies: none.
#include "FreeFunction_1e0d20.h"

// Select the first convertible entry with the highest score above the threshold.
void* Function1e0d20(List_1e0d20* list, void* context)
{
    float bestScore = Threshold_1e0d20;
    void* best = nullptr;
    for (unsigned i = 0; i < list->count_1e0d20; ++i) {
        Entry_1e0d20* entry = list->entries_1e0d20[i];
        if (entry) {
            void* candidate = Cast_1e0d20(entry->value_1e0d20, 0, SourceType_1e0d20, TargetType_1e0d20, 0);
            if (candidate) {
                float score = Score_1e0d20(context, candidate);
                if (score > bestScore) {
                    bestScore = score;
                    best = candidate;
                }
            }
        }
    }
    return best;
}
