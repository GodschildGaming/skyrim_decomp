// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x816350 BSTDerivedCreator<CombatCoverSearch,CombatObject>::Create
// CI hash: 0x816350 ?Create@?$BSTDerivedCreator@VCombatCoverSearch@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x858480 BSTDerivedCreator<CombatTargetLocationSearch,CombatObject>::Create
// CI hash: 0x858480 ?Create@?$BSTDerivedCreator@VCombatTargetLocationSearch@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatCoverSearch_816350.h"

// The explicit instances emit the creator's vftable and its functions.
template struct BSTDerivedCreator<CombatCoverSearch, CombatObject>;
template struct BSTDerivedCreator<CombatTargetLocationSearch, CombatObject>;
