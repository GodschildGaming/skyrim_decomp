// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SingleSimpleArgument: EXE_RTTI; the template sits in an unnamed namespace in the image. The merged SkyrimVM_9e1720.h and SkyrimVM_9e1880.h declare it as a plain class for bool, on their own copies of the script types, so those headers cannot be included here
// value, vm: GUESS(low); the names those headers give them
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

// Holds one plain value.
template <class T>
class SingleSimpleArgument : public BSScript::IFunctionArguments
{
public:
    // Packs the value. Always returns true.
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override
    {
        const AutoMemContext context(kScriptEventContext);
        ResizeScriptValues_9d5630(a_dst, 1);
        ScriptValues(a_dst)[0] = PackValue(value, *vm);
        return true;
    }

    T value;                        // 08
    BSScript::IVirtualMachine* vm;  // 10
};
static_assert(sizeof(SingleSimpleArgument<float>) == 0x18, "SingleSimpleArgument<float> size");
static_assert(sizeof(SingleSimpleArgument<bool>) == 0x18, "SingleSimpleArgument<bool> size");
