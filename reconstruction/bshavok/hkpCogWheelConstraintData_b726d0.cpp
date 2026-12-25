// Source exposure: mixed (community declarations; the executable's run-time type information; sibling source f3_decomp; CrashLogger PDB names through the included Globals_b4fe40.h; the pinned image listing).
// Code origin: written from the pinned image listing; the two transform checks follow the matched 0xb4fe40 (reconstruction/bshavok/Globals_b4fe40.cpp), which is adapted from the sibling decompilation f3_decomp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: the absolute values are taken in single precision, without a round trip through double, only under the fast floating-point recipe.
// 0xb726d0 hkpCogWheelConstraintData::IsValid
// CI hash: 0xb726d0 ?IsValid@hkpCogWheelConstraintData@@QEBA?AVhkBoolD4FD@@XZ
// Adapted bodies: hkpCogWheelConstraintData::IsValid, in part, from hkpPrismaticConstraintData::Routine140A71580 (reconstruction/bshavok/Globals_b4fe40.cpp, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/prismatic/hkpprismaticconstraintdata.cpp:93 (through the merged Globals_b4fe40.cpp)
#include "hkpCogWheelConstraintData_b726d0.h"

#include <cfloat>
#include <cmath>

// True when both transforms hold proper rotations and the two values at 0xB4 and 0xB8 are both at least FLT_EPSILON away from zero.
hkBoolD4FD hkpCogWheelConstraintData::IsValid() const
{
    return transformA.IsOrthonormal(kRotationTolerance) && transformB.IsOrthonormal(kRotationTolerance) &&
           std::fabs(0.0f - unkB4) >= FLT_EPSILON && std::fabs(0.0f - unkB8) >= FLT_EPSILON;
}
