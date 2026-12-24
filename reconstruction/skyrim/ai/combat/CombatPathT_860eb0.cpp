// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x860eb0 CombatPathT::GetClassType
// CI hash: 0x860eb0 ?GetClassType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UEBAIXZ
// 0x88ab70 CombatPathT::GetClassType
// CI hash: 0x88ab70 ?GetClassType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEBAIXZ
// 0x89d500 CombatPathT::GetClassType
// CI hash: 0x89d500 ?GetClassType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEBAIXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CombatPathT_860eb0.h"

// The instances of the image that this file holds. One template is spread over four files so that the compiler expands
// the shared helpers; the original unit boundaries are not known.
template std::uint32_t CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::GetClassType() const;
template std::uint32_t CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::GetClassType() const;
template std::uint32_t CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::GetClassType() const;
