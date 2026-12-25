// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellCastArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9df670.h declares it as well, on its own copies of the script types, so that header cannot be included here
// TESSpellCastEvent, object, spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the references are counted pointers there, plain ones here; only the members up to the last one read are declared
// IsCastableForm, a_form, type, event, vm: GUESS(low)
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

struct TESSpellCastEvent
{
    TESObjectREFR* object;  // 00
    std::uint32_t spell;    // 08
};

// Whether the form is of a type that holds magic effects.
inline bool IsCastableForm(const TESForm* a_form)
{
    const FormType type = a_form->formType;
    return type == kFormTypeEnchantment || type == kFormTypeSpell || type == kFormTypeIngredient ||
           type == kFormTypeAlchemyItem;
}

// Holds a spell cast event for the script call.
class SpellCastArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    const TESSpellCastEvent* event;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(SpellCastArguments, vm) == 0x10, "SpellCastArguments::vm offset");
