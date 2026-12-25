// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb719e0 hkpConstraintCollisionFilter::AddedToWorld
// CI hash: 0xb719e0 ?AddedToWorld@hkpConstraintCollisionFilter@@UEAAXPEAVhkpWorld@@@Z
// Adapted bodies: none.
#include "hkpConstraintCollisionFilter_b719e0.h"

// Listens to the constraints of the world, once.
void hkpConstraintCollisionFilter::AddedToWorld(hkpWorld* a_world)
{
    if (IndexOf(a_world->constraintListeners, this) < 0) {
        a_world->AddConstraintListener(this);
    }
}
