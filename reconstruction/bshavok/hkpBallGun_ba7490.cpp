// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7490 hkpBallGun::QuitGun
// CI hash: 0xba7490 ?QuitGun@hkpBallGun@@UEAAXPEAVhkpWorld@@@Z
// Adapted bodies: none.
#include "hkpBallGun_ba7490.h"

// Takes every ball it fired out of the world.
void hkpBallGun::QuitGun(hkpWorld* a_world)
{
    while (addedBodies->_elementsInUse) {
        hkpEntity* body = addedBodies->Dequeue();
        for (int i = listeners._size - 1; i >= 0; i--) {
            listeners._data[i]->BodyRemoved(body);
        }
        if (body->world == a_world) {
            std::int32_t result;
            a_world->RemoveEntity(result, body);
        }
        body->RemoveReference();
    }
}
