// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template and one class name from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4597c0 BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>::Create
// CI hash: 0x4597c0 ?Create@?$BSTDerivedCreator@VBGSProcedureDialogueExecState@@VIProcedureTreeExecState@@@@UEBAPEAVIProcedureTreeExecState@@XZ
// 0x45a2e0 BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::Create
// CI hash: 0x45a2e0 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeSimultaneousExecState@@VIProcedureTreeExecState@@@@UEBAPEAVIProcedureTreeExecState@@XZ
// 0x45a090 BSTDerivedCreator<BGSProcedureTreeRandomExecState,IProcedureTreeExecState>::Create
// CI hash: 0x45a090 ?Create@?$BSTDerivedCreator@VBGSProcedureTreeRandomExecState@@VIProcedureTreeExecState@@@@UEBAPEAVIProcedureTreeExecState@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "BGSProcedureDialogueExecState_4597c0.h"

// The explicit instances emit the creators' vftables and their functions.
template struct BSTDerivedCreator<BGSProcedureDialogueExecState, IProcedureTreeExecState>;
template struct BSTDerivedCreator<BGSProcedureTreeSimultaneousExecState, IProcedureTreeExecState>;
template struct BSTDerivedCreator<BGSProcedureTreeRandomExecState, IProcedureTreeExecState>;
