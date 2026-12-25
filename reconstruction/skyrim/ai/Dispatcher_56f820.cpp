// Source exposure: mixed (community headers and Fallout 4 PDB names, through a merged unit; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the template comes from reconstruction/skyrim/ai/Dispatcher_56f780.h, written for the sibling function 0x56f780.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x56f820 CombatMathUtilities::Dispatcher<Sphere, SweptShape<Cone>>::CheckIntersection
// CI hash: 0x56f820 ?CheckIntersection@?$Dispatcher@VSphere@CombatMathUtilities@@V?$SweptShape@VCone@CombatMathUtilities@@@2@@CombatMathUtilities@@SA_NAEBVShape@2@0@Z
// Adapted bodies: none
#include "Dispatcher_56f820.h"

namespace CombatMathUtilities
{
// Tests a sphere against a moving cone.
template bool Dispatcher<Sphere, SweptShape<Cone>>::CheckIntersection(const Shape&, const Shape&);
}  // namespace CombatMathUtilities
