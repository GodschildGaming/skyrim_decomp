// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkPointerMapStorage_b08ae0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb08ae0 hkbEvaluateExpressionModifier::CollectEventIds
// CI hash: 0xb08ae0 ?CollectEventIds@hkbEvaluateExpressionModifier@@UEBAXAEAVhkPointerMapStorage@@@Z
// Adapted bodies: none.
#include "hkbEvaluateExpressionModifier_b08ae0.h"

// Adds the events that the expressions use or raise to the set.
void hkbEvaluateExpressionModifier::CollectEventIds(hkPointerMapStorage& a_eventIds) const
{
    if (compiledExpressions) {
        compiledExpressions->CollectEventIds(a_eventIds);
    }
    if (expressions) {
        const int numExpressions = expressions->expressionsData._size;
        for (int i = 0; i < numExpressions; i++) {
            const int id = expressions->expressionsData._data[i].assignmentEventId;
            if (id >= 0) {
                a_eventIds.Insert(g_containerHeapAllocator, id, 1);
            }
        }
    }
}
