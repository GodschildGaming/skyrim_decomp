// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ee3a0 DestructionStageChangedArguments::operator()
// CI hash: 0x9ee3a0 ??RDestructionStageChangedArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "DestructionStageChangedArguments_9ee3a0.h"

// Packs the two numbers of the event. Always returns true.
bool DestructionStageChangedArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 2);
    ScriptValues(a_dst)[0] = PackValue(event->unk08, *vm);
    ScriptValues(a_dst)[1] = PackValue(event->unk0C, *vm);
    return true;
}
