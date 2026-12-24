// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x85d460 CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::AddStart
// CI hash: 0x85d460 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@QEAAXPEBUPathLocation85d460@@M@Z
// 0x888c10 CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::AddStart
// CI hash: 0x888c10 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@QEAAXPEBUPathLocation85d460@@M@Z
// 0x8beba0 CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::AddStart
// CI hash: 0x8beba0 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@QEAAXPEBUPathLocation85d460@@M@Z
// 0x8ca150 CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>::AddStart
// CI hash: 0x8ca150 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@QEAAXPEBUPathLocation85d460@@M@Z
// 0x8e77e0 CombatNavmeshSearchT<CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::AddStart
// CI hash: 0x8e77e0 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@@@QEAAXPEBUPathLocation85d460@@M@Z
// Adapted bodies: none.
#include "CombatNavmeshSearchT_85d460.h"

// CrashLogger names 0x8beba0 hkbTimerModifierInternalState::Func4. That name is not used: the body is one of the
// five instantiations of this template, like the other four here.
// The five searches whose AddStart the image keeps out of line; the body is in the template.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::AddStart(const PathLocation85d460*, float);
template void CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::AddStart(const PathLocation85d460*, float);
template void CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::AddStart(const PathLocation85d460*, float);
template void CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>::AddStart(const PathLocation85d460*, float);
template void CombatNavmeshSearchT<CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::AddStart(const PathLocation85d460*, float);
