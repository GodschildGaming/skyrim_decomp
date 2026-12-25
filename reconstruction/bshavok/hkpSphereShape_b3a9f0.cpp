// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3a9f0 hkpSphereShape::CastRay
// CI hash: 0xb3a9f0 ?CastRay@hkpSphereShape@@UEBA?AUhkBool@@AEBURayCastInput@@AEAURayCastOutput@@@Z
// Adapted bodies: none.
#include "hkpSphereShape_b3a9f0.h"

// The sphere sits in the middle of its space.
hkBool hkpSphereShape::CastRay(const RayCastInput& a_input, RayCastOutput& a_output) const
{
    AddTimerCommand(g_castTimerName);
    hkBool isHit = CastRayAgainstSphere(radius, a_input, a_output);
    AddTimerCommand(g_timerEnd);
    return isHit;
}
