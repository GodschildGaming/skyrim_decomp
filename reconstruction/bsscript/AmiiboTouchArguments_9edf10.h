// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AmiiboTouchArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9e0990.h declares it as well, on its own copies of the script types, so that header cannot be included here
// figureID, series, variant, flags, vm: GUESS(low); the names the merged SkyrimVM_9e0990.h gives them
// IFunctionArguments, AutoMemContext, ResizeScriptValues_9d5630, ScriptValues, PackValue, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include "IFunctionArguments.h"

// Holds the four numbers of the event.
class AmiiboTouchArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    std::uint32_t figureID;  // 08
    std::uint32_t series;    // 0C
    std::uint32_t variant;   // 10
    std::uint32_t flags;     // 14
    BSScript::IVirtualMachine* vm;  // 18
};
static_assert(offsetof(AmiiboTouchArguments, vm) == 0x18, "AmiiboTouchArguments::vm offset");
