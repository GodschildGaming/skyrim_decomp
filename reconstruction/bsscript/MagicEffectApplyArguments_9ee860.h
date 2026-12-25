// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicEffectApplyArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9dd260.h declares it as well, on its own copies of the script types, so that header cannot be included here
// TESMagicEffectApplyEvent, target, caster, magicEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the references are counted pointers there, plain ones here; only the members up to the last one read are declared
// EffectSetting: EXE_RTTI; the argument type of the merged PackObject instantiation called here
// AsMagicEffect, a_form, event, vm: GUESS(low)
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

class EffectSetting;

struct TESMagicEffectApplyEvent
{
    TESObjectREFR* target;      // 00
    TESObjectREFR* caster;      // 08
    std::uint32_t magicEffect;  // 10
};

// The form as a magic effect, or null when it is of another type.
inline EffectSetting* AsMagicEffect(TESForm* a_form)
{
    return a_form->formType == kFormTypeMagicEffect ? reinterpret_cast<EffectSetting*>(a_form) : nullptr;
}

// Holds a magic effect event for the script call.
class MagicEffectApplyArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    const TESMagicEffectApplyEvent* event;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(MagicEffectApplyArguments, vm) == 0x10, "MagicEffectApplyArguments::vm offset");
