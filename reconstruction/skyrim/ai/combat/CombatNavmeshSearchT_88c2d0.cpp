// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x88c2d0 CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>::Advance
// CI hash: 0x88c2d0 ?Advance@?$CombatNavmeshSearchT_88c2d0@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@QEAA_NXZ
// 0x88fa70 CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::Advance
// CI hash: 0x88fa70 ?Advance@?$CombatNavmeshSearchT_88c2d0@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@QEAA_NXZ
// 0x895550 CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::Advance
// CI hash: 0x895550 ?Advance@?$CombatNavmeshSearchT_88c2d0@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@QEAA_NXZ
// 0x8a27a0 CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::Advance
// CI hash: 0x8a27a0 ?Advance@?$CombatNavmeshSearchT_88c2d0@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@QEAA_NXZ
// 0x8ca300 CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>::Advance
// CI hash: 0x8ca300 ?Advance@?$CombatNavmeshSearchT_88c2d0@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@QEAA_NXZ
// 0x8cafa0 CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::Advance
// CI hash: 0x8cafa0 ?Advance@?$CombatNavmeshSearchT_88c2d0@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@QEAA_NXZ
// Adapted bodies: none.
#include "CombatNavmeshSearchT_88c2d0.h"

// One search per goal; the body is in the template.
template bool CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>::Advance();
template bool CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::Advance();
template bool CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::Advance();
template bool CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::Advance();
template bool CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>::Advance();
template bool CombatNavmeshSearchT_88c2d0<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::Advance();
