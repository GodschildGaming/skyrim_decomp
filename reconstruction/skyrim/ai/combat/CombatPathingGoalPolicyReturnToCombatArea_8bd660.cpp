// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8bd660 BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,BSPathingRequest>::Create
// CI hash: 0x8bd660 ?Create@?$BSTDerivedCreator@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// 0x8bd910 BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>::Create
// CI hash: 0x8bd910 ?Create@?$BSTDerivedCreator@V?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathingGoalPolicyReturnToCombatArea_8bd660.h"

// The explicit instances emit the creators' vftables and their functions.
template struct BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, BSPathingRequest>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>, CombatObject>;
