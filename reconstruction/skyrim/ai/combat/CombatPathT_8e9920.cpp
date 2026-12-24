// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; the creator template from fo4-private through BSTDerivedCreator.h; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e9920 BSTDerivedCreator<CombatPathT_8e9920<CombatPathRequestFlight_8e9920, CombatPathDestinationLocation_8e9920>, CombatObject>::Create
// CI hash: 0x8e9920 ?Create@?$BSTDerivedCreator@V?$CombatPathT_8e9920@VCombatPathRequestFlight_8e9920@@VCombatPathDestinationLocation_8e9920@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathT_8e9920.h"

// Makes an empty path for the creator's callers.
template CombatObject* BSTDerivedCreator<CombatPathT_8e9920<CombatPathRequestFlight_8e9920, CombatPathDestinationLocation_8e9920>, CombatObject>::Create() const;
