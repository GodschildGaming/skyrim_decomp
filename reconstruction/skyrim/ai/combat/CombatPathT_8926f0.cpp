// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x8926f0 CombatPathT::GetClassType
// CI hash: 0x8926f0 ?GetClassType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEBAIXZ
// 0x8c1f10 CombatPathT::GetClassType
// CI hash: 0x8c1f10 ?GetClassType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEBAIXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CombatPathT_8926f0.h"

// The instances of the image that this file holds. One template is spread over four files so that the compiler expands
// the shared helpers; the original unit boundaries are not known.
template std::uint32_t CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::GetClassType() const;
template std::uint32_t CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::GetClassType() const;
