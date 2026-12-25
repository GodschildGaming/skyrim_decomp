// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PerkFragmentArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9de150.h declares it as well, on its own copies of the script types, so that header cannot be included here
// unk08, unk10, vm: GUESS(low); the merged SkyrimVM_9de150.h names them owner and target and takes both for actors, but this function packs the first as a plain reference and tests the type of the second
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

// Holds two references for a perk fragment.
class PerkFragmentArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    TESObjectREFR* unk08;  // 08
    TESObjectREFR* unk10;  // 10
    BSScript::IVirtualMachine* vm;  // 18
};
static_assert(offsetof(PerkFragmentArguments, vm) == 0x18, "PerkFragmentArguments::vm offset");
