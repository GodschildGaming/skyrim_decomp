// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9edf10 AmiiboTouchArguments::operator()
// CI hash: 0x9edf10 ??RAmiiboTouchArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "AmiiboTouchArguments_9edf10.h"

// Packs the four numbers in the order they are stored. Always returns true.
bool AmiiboTouchArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 4);
    ScriptValues(a_dst)[0] = PackValue(figureID, *vm);
    ScriptValues(a_dst)[1] = PackValue(series, *vm);
    ScriptValues(a_dst)[2] = PackValue(variant, *vm);
    ScriptValues(a_dst)[3] = PackValue(flags, *vm);
    return true;
}
