// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequestGeneric, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank: EXE_RTTI
// CopyTo: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// 0x8951c0 CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::CopyTo
// CI hash: 0x8951c0 ?CopyTo@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAXPEAVBSPathingRequest@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// This member has a unit of its own because the image calls the copy of the flanking goal policy here and expands it in InitSearch. The original grouping is not known.
#include "CombatPathingGoalPolicyFlank_8951c0.h"

#include "CombatPathT.h"

// Copies the request, policies included, over another one.
template void CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::CopyTo(BSPathingRequest* a_other);
