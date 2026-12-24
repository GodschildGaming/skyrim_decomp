// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb4d580 hkpRigidBody_b4d580::SetRestitution
// CI hash: 0xb4d580 ?SetRestitution@hkpRigidBody_b4d580@@QEAAXM@Z
// Adapted bodies: none
#include "hkpRigidBody_b4d580.h"

// Stores the restitution of the body's material.
void hkpRigidBody_b4d580::SetRestitution(float a_restitution)
{
    material.restitution = a_restitution;
}
