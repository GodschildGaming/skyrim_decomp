// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x8d6ff0 CombatPathT::GetClassType
// CI hash: 0x8d6ff0 ?GetClassType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEBAIXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CombatPathT_8d6ff0.h"

// The instances of the image that this file holds. One template is spread over four files so that the compiler expands
// the shared helpers; the original unit boundaries are not known.
template std::uint32_t CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::GetClassType() const;
