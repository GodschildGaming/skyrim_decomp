// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0xf63020 (reconstruction/gamebryo/nianimation/NiSingleInterpController_f62ed0.cpp); the class and its counted pointer come from the merged reconstruction/unmapped/support/BSPSysRecycleBoundModifier_fbf830.h.
// SPDX-License-Identifier: CC0-1.0
// BSPSysRecycleBoundModifier_fbf7f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSPSysRecycleBoundModifier with the one member function this unit needs
// SetBoundObject, a_object: GUESS(low)
#pragma once

#include "../../unmapped/support/BSPSysRecycleBoundModifier_fbf830.h"

// The merged BSPSysRecycleBoundModifier declares the bound object, but not this setter.
class BSPSysRecycleBoundModifier_fbf7f0 : public BSPSysRecycleBoundModifier
{
public:
    void SetBoundObject(RecycleBoundObject* a_object);  // compared: 0xfbf7f0
};
