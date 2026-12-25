// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing; a Fallout 4 symbol name and a sibling source through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the node creation follows the matched 0x391980 (reconstruction/unmapped/support/BGSIdleMarker_391980.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32d4f0 BGSTextureSet::Clone3D
// CI hash: 0x32d4f0 ?Clone3D@BGSTextureSet@@QEAAPEAUIdleFadeNode@@PEAVTESObjectREFR@@_N@Z
// Adapted bodies: none
#include "BGSTextureSet_32d4f0.h"

#include "../../bscore/AutoMemContext.h"

// Makes an empty fade node named after the texture set's editor id; neither argument is used.
IdleFadeNode* BGSTextureSet::Clone3D(TESObjectREFR* a_ref, bool a_arg3)
{
    AutoMemContext context(kTextureSetContext);
    IdleFadeNode* node = new IdleFadeNode();
    node->SetName(IdleFixedString(GetEditorID()));
    return node;
}
