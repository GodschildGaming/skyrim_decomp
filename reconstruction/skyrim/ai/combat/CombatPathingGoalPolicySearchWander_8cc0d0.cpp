// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8cc0d0 BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,BSPathingRequest>::Create
// CI hash: 0x8cc0d0 ?Create@?$BSTDerivedCreator@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathingGoalPolicySearchWander_8cc0d0.h"

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>, BSPathingRequest>;
