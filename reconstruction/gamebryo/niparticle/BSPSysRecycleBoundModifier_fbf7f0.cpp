// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0xf63020 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ed0.cpp); the class and its counted pointer come from the merged reconstruction/unmapped/support/BSPSysRecycleBoundModifier_fbf830.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared setter, from its twin 0xf63020 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ed0.cpp); its counting is RecycleBoundObjectPtr::Reset of the merged header.
// 0xfbf7f0 BSPSysRecycleBoundModifier_fbf7f0::SetBoundObject
// CI hash: 0xfbf7f0 ?SetBoundObject@BSPSysRecycleBoundModifier_fbf7f0@@QEAAXPEAVRecycleBoundObject@@@Z
#include "BSPSysRecycleBoundModifier_fbf7f0.h"

// Replaces the modifier's bound object, taking a reference to the new one and releasing the old one.
void BSPSysRecycleBoundModifier_fbf7f0::SetBoundObject(RecycleBoundObject* a_object)
{
    boundObject48.Reset(a_object);
}
