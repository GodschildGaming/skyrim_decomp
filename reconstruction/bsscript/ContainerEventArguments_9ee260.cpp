// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ee260 ContainerEventArguments::operator()
// CI hash: 0x9ee260 ??RContainerEventArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "ContainerEventArguments_9ee260.h"

// Packs the item, how many moved, the item reference and the other container. Always returns true.
bool ContainerEventArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 4);
    ScriptValues(a_dst)[0] = PackValue(item, *vm);
    ScriptValues(a_dst)[1] = PackValue(count, *vm);
    ScriptValues(a_dst)[2] = PackValue(reference, *vm);
    ScriptValues(a_dst)[3] = PackValue(otherContainer, *vm);
    return true;
}
