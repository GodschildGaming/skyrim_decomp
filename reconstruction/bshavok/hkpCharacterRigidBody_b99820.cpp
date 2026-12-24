// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0xb997a0 (reconstruction/unmapped/support/Objb997a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb99820 hkpCharacterRigidBody_b99820::Functionb99820
// CI hash: 0xb99820 ?Functionb99820@hkpCharacterRigidBody_b99820@@QEBAAEBUhkVector4@@XZ
// Adapted bodies: the compared body, from its twin 0xb997a0 (reconstruction/unmapped/support/Objb997a0.cpp)
#include "hkpCharacterRigidBody_b99820.h"

// Returns the angular velocity of the rigid body.
const hkVector4& hkpCharacterRigidBody_b99820::Functionb99820() const
{
    return character->angularVelocity;
}
