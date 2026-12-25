// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SingleRefAliasFunctionArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9debc0.h declares it as well, on its own copies of the script types, so that header cannot be included here
// BGSRefAlias: EXE_RTTI; the argument type of the merged PackObject instantiation called here
// questID, aliasID, vm: GUESS(low); the names the merged SkyrimVM_9debc0.h gives them
// g_refAliasTypeName31e0290, AsRefAlias, a_alias, result: GUESS(low)
// TESForm, TESObjectREFR, Actor, TESQuest, BGSBaseAlias, FormType: from the merged header bsscript/TESForm.h, labelled there; the ones used here
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

class BGSRefAlias;

// The type name reference aliases report.
extern const BSFixedString g_refAliasTypeName31e0290;

// The alias as a reference alias, or null when there is none or it is of another type.
inline BGSRefAlias* AsRefAlias(BGSBaseAlias* a_alias)
{
    BGSRefAlias* result = nullptr;
    if (a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value) {
        result = reinterpret_cast<BGSRefAlias*>(a_alias);
    }
    return result;
}

// Names one alias of a quest.
class SingleRefAliasFunctionArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    std::uint32_t questID;  // 08
    std::uint32_t aliasID;  // 0C
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(SingleRefAliasFunctionArguments, vm) == 0x10, "SingleRefAliasFunctionArguments::vm offset");
