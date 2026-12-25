// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveMagicEffectEventArguments: EXE_RTTI; the class sits in an unnamed namespace in the image
// TESActiveEffectApplyRemoveEvent, caster, target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the references are counted pointers there, plain ones here; only the members up to the last one read are declared
// event, vm: GUESS(low); that the event is of this type is read from the two references at its start and the script arguments they become
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

struct TESActiveEffectApplyRemoveEvent
{
    TESObjectREFR* caster;  // 00
    TESObjectREFR* target;  // 08
};

// Holds a magic effect event for the script call.
class ActiveMagicEffectEventArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    const TESActiveEffectApplyRemoveEvent* event;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(ActiveMagicEffectEventArguments, vm) == 0x10, "ActiveMagicEffectEventArguments::vm offset");
