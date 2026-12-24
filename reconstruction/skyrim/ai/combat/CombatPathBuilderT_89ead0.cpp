// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the shared headers, CommonLibSSE-NG declarations and the names they label).
// Code origin: adapted from the merged twin 0x8d5210 (unmapped/support/CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard__8d5210), whose base classes, heap helper and callees are used here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x89ead0 CombatPathBuilderT::CreateSearch
// CI hash: 0x89ead0 ?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAV?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@XZ
// Adapted bodies: the compared body, the allocation helper and the constructor, from its twin 0x8d5210 (unmapped/support/CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard__8d5210).
#include "CombatPathBuilderT_89ead0.h"

// Creates the search for hiding places that this builder runs; it gets the builder and the builder's member at 08.
CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>*
CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::CreateSearch()
{
    return new CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>(this, &unk08);
}
