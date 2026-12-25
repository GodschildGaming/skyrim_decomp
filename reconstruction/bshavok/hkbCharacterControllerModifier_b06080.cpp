// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb06080 hkbCharacterControllerModifier::Deactivate
// CI hash: 0xb06080 ?Deactivate@hkbCharacterControllerModifier@@UEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbCharacterControllerModifier_b06080.h"

// Starts over with the gravity of the world.
void hkbCharacterControllerModifier::Deactivate(const hkbContext& a_context)
{
    if (a_context.GetPhysicsWorld()) {
        a_context.GetPhysicsWorld()->LockCriticalOperations();
        gravity = a_context.GetPhysicsWorld()->gravity;
        a_context.GetPhysicsWorld()->UnlockCriticalOperations();
    }
    isInitialVelocityAdded = false;
}
