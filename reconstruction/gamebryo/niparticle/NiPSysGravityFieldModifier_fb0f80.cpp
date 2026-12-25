// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling study reference through the included merged header).
// Code origin: written from the pinned image listing; the body follows the merged constructor 0xfb0b70 (reconstruction/gamebryo/niparticle/NiPSysGravityFieldModifier_fb0b70.cpp), which has the same steps inlined.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// The fast floating-point recipe is the one of the merged constructor: the comparisons here have no unordered case either.
// 0xfb0f80 NiPSysGravityFieldModifier_fb0f80::SetDirection
// CI hash: 0xfb0f80 ?SetDirection@NiPSysGravityFieldModifier_fb0f80@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: the compared body, after the merged constructor 0xfb0b70 (reconstruction/gamebryo/niparticle/NiPSysGravityFieldModifier_fb0b70.cpp)
#include "NiPSysGravityFieldModifier_fb0f80.h"

// Stores the direction and its normalised copy; a direction without length gives the negative Y axis instead.
void NiPSysGravityFieldModifier_fb0f80::SetDirection(const NiPoint3& a_direction)
{
    direction = a_direction;
    NiPoint3& unit = unitDirection;
    unit = a_direction;
    unit.Unitize();
    if (unit.x == kZero.x && unit.y == kZero.y && unit.z == kZero.z) {
        unit = -kUnitY;
    }
}
