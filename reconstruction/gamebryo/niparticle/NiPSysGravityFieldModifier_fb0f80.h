// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling study reference through the included merged header).
// Code origin: written from the pinned image listing; the body follows the merged constructor 0xfb0b70 (reconstruction/gamebryo/niparticle/NiPSysGravityFieldModifier_fb0b70.cpp), which has the same steps inlined.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityFieldModifier_fb0f80::SetDirection: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysGravityFieldModifier_fb0f80, a_direction: GUESS(low)
#pragma once

#include "NiPSysGravityFieldModifier_fb0b70.h"

// The merged NiPSysGravityFieldModifier that has both direction fields does not declare this setter.
class NiPSysGravityFieldModifier_fb0f80 : public NiPSysGravityFieldModifier
{
public:
    void SetDirection(const NiPoint3& a_direction);  // compared: 0xfb0f80
};
