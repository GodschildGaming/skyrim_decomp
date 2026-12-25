// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerEventArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9dbac0.h declares it as well, on its own copies of the script types, so that header cannot be included here
// item, count, reference, otherContainer, vm: GUESS(low); the names the merged SkyrimVM_9dbac0.h gives them
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

// Holds what moved between two containers.
class ContainerEventArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    TESForm* item;                  // 08
    std::int32_t count;             // 10
    TESObjectREFR* reference;       // 18
    TESObjectREFR* otherContainer;  // 20
    BSScript::IVirtualMachine* vm;  // 28
};
static_assert(offsetof(ContainerEventArguments, vm) == 0x28, "ContainerEventArguments::vm offset");
