// Source exposure: mixed (the image's run-time type information; the pinned image listing; 2013 map names; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations through CombatBehaviorSavedData.h).
// Code origin: the class declarations are adapted from the merged skyrim/ai/combat/CombatPathingRequestGeneric_85ef60.h and CombatPathingRequest_8e4ee0.h; the LoadGame bodies are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x85eef0 CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::LoadGame
// CI hash: 0x85eef0 ?LoadGame@?$CombatPathingRequestGeneric_85eef0@VCombatPathingGoalPolicyFindTargetLocation_85eef0@@VCombatPathingSearchPolicyStandard_85eef0@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
#include "CombatPathingRequestGeneric_85eef0.h"

// Loads the request that looks for the target's location.
template void CombatPathingRequestGeneric_85eef0<CombatPathingGoalPolicyFindTargetLocation_85eef0, CombatPathingSearchPolicyStandard_85eef0>::LoadGame(BGSLoadGameBuffer* a_buffer);
