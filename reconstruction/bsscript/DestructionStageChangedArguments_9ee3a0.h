// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DestructionStageChangedArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9dc1f0.h declares it as well, on its own copies of the script types, so that header cannot be included here
// TESDestructionStageChangedEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// subject: GUESS(low); the name the merged SkyrimVM_9dc1f0.h gives it
// unk08, unk0C, event, vm: GUESS(low); guess from the event name alone: the two numbers are the old and the new stage
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

struct TESDestructionStageChangedEvent
{
    TESObjectREFR* subject;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// Holds a destruction stage event for the script call.
class DestructionStageChangedArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    const TESDestructionStageChangedEvent* event;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(DestructionStageChangedArguments, vm) == 0x10, "DestructionStageChangedArguments::vm offset");
