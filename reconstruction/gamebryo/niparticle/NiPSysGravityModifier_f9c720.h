// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the constructor form follows the merged 0x1002b50 (reconstruction/gamebryo/niparticle/BSPSysStripUpdateModifier_1002b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier: EXE_RTTI
// NiAVObject, gravityObj, gravityAxis, decay, strength, forceType, turbulence, scale, worldAligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in NiPSysGravityModifier.h
// NiPSysGravityModifier_f9c720, a_name, a_gravityObj, a_gravityAxis, a_decay, a_strength, a_forceType, a_turbulence, a_scale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysRotationModifier_fb8bb0.h"
class NiAVObject;

// The merged NiPSysGravityModifier declares no constructor with parameters, and its base has none with a name and an order.
class NiPSysGravityModifier_f9c720 : public NiPSysModifier
{
public:
    NiPSysGravityModifier_f9c720(const char* a_name, NiAVObject* a_gravityObj, const NiPoint3& a_gravityAxis,
    float a_decay, float a_strength, std::uint32_t a_forceType, float a_turbulence, float a_scale);  // compared: 0xf9c720

    NiAVObject*   gravityObj;    // 30
    NiPoint3      gravityAxis;   // 38
    float         decay;         // 44
    float         strength;      // 48
    std::uint32_t forceType;     // 4C
    float         turbulence;    // 50
    float         scale;         // 54
    bool          worldAligned;  // 58
};
static_assert(sizeof(NiPSysGravityModifier_f9c720) == 0x60, "NiPSysGravityModifier size");
