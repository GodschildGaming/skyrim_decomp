// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpEntity_b7cb40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7cbf0 hkpBroadPhaseBorder::PostSimulationCallback
// CI hash: 0xb7cbf0 ?PostSimulationCallback@hkpBroadPhaseBorder@@UEAAXPEAVhkpWorld@@@Z
// Adapted bodies: none.
#include "hkpBroadPhaseBorder_b7cbf0.h"

// Handles the bodies that left during the step, always in the same order.
void hkpBroadPhaseBorder::PostSimulationCallback(hkpWorld* a_world)
{
    if (entitiesExitingBroadPhase._size) {
        if (entitiesExitingBroadPhase._size > 1) {
            SortEntities(entitiesExitingBroadPhase._data, 0, entitiesExitingBroadPhase._size - 1, Functionb7cd00);
        }
        for (int i = 0; i < entitiesExitingBroadPhase._size; i++) {
            MaxPositionExceededCallback(entitiesExitingBroadPhase._data[i]);
        }
        RemoveReferences(entitiesExitingBroadPhase._data, entitiesExitingBroadPhase._size, sizeof(hkpEntity*));
        entitiesExitingBroadPhase._size = 0;
    }
}
