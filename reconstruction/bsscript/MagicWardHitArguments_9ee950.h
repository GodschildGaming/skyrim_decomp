// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicWardHitArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9dd3c0.h declares it as well, on its own copies of the script types, so that header cannot be included here
// TESMagicWardHitEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// wardOwner: GUESS(low); the name the merged SkyrimVM_9dd3c0.h gives it
// spell: GUESS(low); the form it names is packed only when it is a spell
// unk08, unk14, event, vm: GUESS(low); purposes unknown
// SpellItem: EXE_RTTI; the argument type of the merged PackObject instantiation called here
// AsSpell, a_form: GUESS(low)
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

class SpellItem;

struct TESMagicWardHitEvent
{
    TESObjectREFR* wardOwner;  // 00
    TESObjectREFR* unk08;      // 08
    std::uint32_t spell;       // 10
    std::uint32_t unk14;       // 14
};

// The form as a spell, or null when it is of another type.
inline SpellItem* AsSpell(TESForm* a_form)
{
    return a_form->formType == kFormTypeSpell ? reinterpret_cast<SpellItem*>(a_form) : nullptr;
}

// Holds a ward hit event for the script call.
class MagicWardHitArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    const TESMagicWardHitEvent* event;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(MagicWardHitArguments, vm) == 0x10, "MagicWardHitArguments::vm offset");
