// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the merged header of 0x8d5210, CrashLogger PDB names).
// Code origin: original; one constructor template written from the pinned image listing, the search base and the search policy from the merged header of 0x8d5210
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x887ba0 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// CI hash: 0x8a6470 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// CI hash: 0x8a6500 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// CI hash: 0x8c15b0 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// CI hash: 0x8d6610 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// CI hash: 0x8e7270 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// 0x887ba0 CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// 0x8a6470 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// 0x8a6500 CombatNavmeshSearchT<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// 0x8c15b0 CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// 0x8d6610 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// 0x8e7270 CombatNavmeshSearchT<CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// Adapted bodies: none
#include "CombatNavmeshSearchT_887ba0.h"

namespace
{
// The state of a search that must not run.
constexpr std::uint32_t kInvalidSearch = 2;
}

// Builds the search base and both policies, marks the search invalid when its handler refuses it, then hands the
// search to the policies.
template <class GOAL, class SEARCH>
CombatNavmeshSearchT<GOAL, SEARCH>::CombatNavmeshSearchT(const void* a_arg1, const void* a_arg2)
    : CombatNavmeshSearch_8d5210(a_arg1, a_arg2)
{
    if (!handler168->Check(this)) {
        field1E0 = kInvalidSearch;
    }
    GOAL::Init(this);
    SEARCH::Init(this);
}

template CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void*, const void*);
template CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void*, const void*);
template CombatNavmeshSearchT<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void*, const void*);
template CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void*, const void*);
template CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void*, const void*);
template CombatNavmeshSearchT<CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void*, const void*);
