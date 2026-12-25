// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ef080 SingleObjectRefrHandleArgument::operator()
// CI hash: 0x9ef080 ??RSingleObjectRefrHandleArgument@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "SingleObjectRefrHandleArgument_9ef080.h"

// Packs the reference. Always returns true.
bool SingleObjectRefrHandleArgument::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 1);
    ScriptValues(a_dst)[0] = PackValue(reference, *vm);
    return true;
}
