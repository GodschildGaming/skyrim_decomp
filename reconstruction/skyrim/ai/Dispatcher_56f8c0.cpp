// Source exposure: mixed (community headers and Fallout 4 PDB names, through a merged unit; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the template comes from reconstruction/skyrim/ai/Dispatcher_56f780.h, written for the sibling function 0x56f780.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x56f8c0 CombatMathUtilities::Dispatcher<Sphere, SweptShape<Sphere>>::CheckIntersection
// CI hash: 0x56f8c0 ?CheckIntersection@?$Dispatcher@VSphere@CombatMathUtilities@@V?$SweptShape@VSphere@CombatMathUtilities@@@2@@CombatMathUtilities@@SA_NAEBVShape@2@0@Z
// Adapted bodies: none
#include "Dispatcher_56f8c0.h"

namespace CombatMathUtilities
{
// Tests a sphere against a moving sphere.
template bool Dispatcher<Sphere, SweptShape<Sphere>>::CheckIntersection(const Shape&, const Shape&);
}  // namespace CombatMathUtilities
