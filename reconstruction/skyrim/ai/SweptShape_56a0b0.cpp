// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 PDB names; 2013 Skyrim map names; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the template follows the matched 0x569f80 (reconstruction/skyrim/ai/SweptShape_56b580.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the direction test has no unordered-result check, as in the merged unit of the same template.
// 0x56a0b0 CombatMathUtilities::CalculateSupport
// CI hash: 0x56a0b0 ??$CalculateSupport@V?$SweptShape@VCone@CombatMathUtilities@@@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VCone@CombatMathUtilities@@@0@AEBVCapsule@0@AEBV1@@Z
// 0x56a1e0 CombatMathUtilities::CalculateSupport
// CI hash: 0x56a1e0 ??$CalculateSupport@V?$SweptShape@VCone@CombatMathUtilities@@@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VCone@CombatMathUtilities@@@0@AEBVCone@0@AEBV1@@Z
// Adapted bodies: none
#include "SweptShape_56a0b0.h"

namespace CombatMathUtilities
{
// Support point of the Minkowski difference of two shapes.
template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction)
{
    // Assigned after its declaration, unlike in the merged unit: the compared code of these two instances matches only so.
    NiPoint3 support1;
    support1 = CalculateSupport(a_shape1, a_direction);
    NiPoint3 support2 = CalculateSupport(a_shape2, -a_direction);
    return support1 - support2;
}
}  // namespace CombatMathUtilities

template NiPoint3 CombatMathUtilities::CalculateSupport(const SweptShape<Cone>&, const Capsule&, const NiPoint3&);
template NiPoint3 CombatMathUtilities::CalculateSupport(const SweptShape<Cone>&, const Cone&, const NiPoint3&);
