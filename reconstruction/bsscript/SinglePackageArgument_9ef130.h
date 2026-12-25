// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SinglePackageArgument: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9ddd80.h declares it as well, on its own copies of the script types, so that header cannot be included here
// TESPackage: EXE_RTTI; the argument type of the merged PackObject instantiation called here
// package, vm: GUESS(low); the names the merged SkyrimVM_9ddd80.h gives them
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

class TESPackage;

// Holds one package.
class SinglePackageArgument : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    TESPackage* package;  // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(offsetof(SinglePackageArgument, vm) == 0x10, "SinglePackageArgument::vm offset");
