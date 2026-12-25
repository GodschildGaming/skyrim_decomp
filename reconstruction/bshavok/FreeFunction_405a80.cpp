// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community headers, sibling sources and symbol names through bhkRigidBody.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x405b70 (reconstruction/unmapped/support/FreeFunction_405b70.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x405a80 PushTemporaryMass
// CI hash: 0x405a80 ?PushTemporaryMass@@YAXPEAUOwner_405b70@@M@Z
// Adapted bodies: none
#include "FreeFunction_405a80.h"

// Does nothing for a body that already has a saved mass.
void PushTemporaryMass(Owner_405b70* a_body, float a_mass)
{
    constexpr unsigned kSavedMassKey405a80 = 0x4cb30;
    if (!a_body || Has_405b70(a_body->target, kSavedMassKey405a80)) {
        return;
    }

    hkpRigidBody* body = static_cast<hkpRigidBody*>(a_body->target);
    const float saved = body ? body->motion.GetMass() : 0.0f;
    Set_405b70(a_body->target, kSavedMassKey405a80, Value_405b70{saved});
    if (a_body->target) {
        static_cast<hkpRigidBody*>(a_body->target)->SetMass(a_mass);
    }
}
