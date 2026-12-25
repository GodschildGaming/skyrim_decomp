// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7ca40 hkpBroadPhaseBorder::MaxPositionExceededCallback
// CI hash: 0xb7ca40 ?MaxPositionExceededCallback@hkpBroadPhaseBorder@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none.
#include "hkpBroadPhaseBorder_b7ca40.h"

// A body that left the world is fixed in place or removed.
void hkpBroadPhaseBorder::MaxPositionExceededCallback(hkpEntity* a_entity)
{
    switch (type) {
    case 0:
        a_entity->SetMotionType(5, 1, 0);
        break;
    case 1:
        a_entity->SetMotionType(5, 1, 0);
        break;
    case 2:
        if (a_entity->world == world) {
            std::int32_t result;
            world->RemoveEntity(result, a_entity);
        }
        break;
    }
}
