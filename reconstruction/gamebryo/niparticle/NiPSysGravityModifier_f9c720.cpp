// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9c720 NiPSysGravityModifier_f9c720::NiPSysGravityModifier_f9c720
// CI hash: 0xf9c720 ??0NiPSysGravityModifier_f9c720@@QEAA@PEBDPEAVNiAVObject@@AEBUNiPoint3@@MMIMM@Z
// Adapted bodies: the compared constructor, after the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp)
#include "NiPSysGravityModifier_f9c720.h"

// Names the modifier, gives it order 4000 and stores the gravity object, its axis and the tuning fields; world alignment starts off.
NiPSysGravityModifier_f9c720::NiPSysGravityModifier_f9c720(const char* a_name, NiAVObject* a_gravityObj, const NiPoint3& a_gravityAxis,
    float a_decay, float a_strength, std::uint32_t a_forceType, float a_turbulence, float a_scale) :
    NiPSysModifier(BSFixedString(a_name), 4000),
    gravityObj(a_gravityObj)
{
    gravityAxis.x = a_gravityAxis.x;
    gravityAxis.y = a_gravityAxis.y;
    gravityAxis.z = a_gravityAxis.z;
    decay = a_decay;
    strength = a_strength;
    forceType = a_forceType;
    turbulence = a_turbulence;
    scale = a_scale;
    worldAligned = false;
}
