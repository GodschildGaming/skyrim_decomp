// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiBoundingVolume, NiSphereBV_17b2080: EXE_RTTI; the image calls the second NiSphereBV
// NiCollisionConvert, ms_kSphereABV: CRASHLOGGER_PDB(59818@2026.10.24); from the name of the initializer at 0xe59d0
// SphereCtorPoint, SphereCtorPayload, gSphereDefault: GUESS(low); declared in the included merged header
#pragma once

#include <cstddef>

#include "NiUnionBV_f3e2f0.h"
#include "SphereCtorLeaff3bec0_f3bec0.h"

// The merged NiSphereBV declarations lack the base class and this constructor.
class NiSphereBV_17b2080 : public NiBoundingVolume
{
public:
    NiSphereBV_17b2080(float a_radius, const SphereCtorPoint& a_center);  // callee at 0xf3bec0, declared only

    SphereCtorPayload sphere;  // 08
};
static_assert(sizeof(NiSphereBV_17b2080) == 0x18, "NiSphereBV size");

class NiCollisionConvert
{
public:
    static NiSphereBV_17b2080 ms_kSphereABV;  // 0x331dd40
};
