// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationEventArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9e1160.h declares it as well, on its own copies of the script types, so that header cannot be included here
// sender, tag, vm: GUESS(low); the names the merged SkyrimVM_9e1160.h gives them
// PackValue(const BSFixedString&), a_text, result, text: GUESS(low)
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

// Packs a text into a script value, from a copy of the text. The helper of this name in StoryEventArguments.h packs
// the text itself; the listing has the copy only here, so the two are kept apart.
inline BSScript::Variable PackValue(const BSFixedString& a_text, BSScript::IVirtualMachine&)
{
    const BSFixedString text(a_text);
    BSScript::Variable result(BSScript::TypeInfo::kString);
    BSScript::SetVariableString_14906d0(result, text);
    return result;
}

// Holds the sender of an animation event and the name of the event.
class AnimationEventArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    TESObjectREFR* sender;  // 08
    BSFixedString tag;  // 10
    BSScript::IVirtualMachine* vm;  // 18
};
static_assert(offsetof(AnimationEventArguments, vm) == 0x18, "AnimationEventArguments::vm offset");
