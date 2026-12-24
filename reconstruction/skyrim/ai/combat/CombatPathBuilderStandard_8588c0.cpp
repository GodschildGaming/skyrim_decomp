// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8588c0 CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::`scalar deleting destructor'
// CI hash: 0x8588c0 ??_G?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// 0x888620 CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::`scalar deleting destructor'
// CI hash: 0x888620 ??_G?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// 0x894a40 CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::`scalar deleting destructor'
// CI hash: 0x894a40 ??_G?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAPEAXI@Z
// 0x8bd5f0 CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::`scalar deleting destructor'
// CI hash: 0x8bd5f0 ??_G?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// 0x8e3910 CombatPathBuilderStandard::`scalar deleting destructor'
// CI hash: 0x8e3910 ??_GCombatPathBuilderStandard@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "CombatPathBuilderStandard_8588c0.h"

// Emission helpers, not compared: constructing a class makes the compiler emit its vftable and the deleting destructor
// beside it.
CombatPathBuilderStandard::CombatPathBuilderStandard()
{
}

// The same for each pair of policies.
template <class Builder, class GoalPolicy, class SearchPolicy>
CombatPathBuilderT<Builder, GoalPolicy, SearchPolicy>::CombatPathBuilderT()
{
}

template class CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>;
template class CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>;
template class CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>;
template class CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>;
