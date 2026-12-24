// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from fo4-private through BSTDerivedCreator.h; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e9cd0 BSTDerivedCreator<CombatPathT_8e9920<CombatPathRequestOrbit_8e9cd0, CombatPathDestinationLocation_8e9920>, CombatObject>::Create
// CI hash: 0x8e9cd0 ?Create@?$BSTDerivedCreator@V?$CombatPathT_8e9920@VCombatPathRequestOrbit_8e9cd0@@VCombatPathDestinationLocation_8e9920@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathRequestOrbit_8e9cd0.h"

// Makes an empty path for the creator's callers.
template CombatObject* BSTDerivedCreator<CombatPathT_8e9920<CombatPathRequestOrbit_8e9cd0, CombatPathDestinationLocation_8e9920>, CombatObject>::Create() const;
