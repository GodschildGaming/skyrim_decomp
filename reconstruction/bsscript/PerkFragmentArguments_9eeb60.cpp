// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9eeb60 PerkFragmentArguments::operator()
// CI hash: 0x9eeb60 ??RPerkFragmentArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "PerkFragmentArguments_9eeb60.h"

// Packs the first reference, then the second one as an actor. A second reference that is missing or is not an
// actor packs as no value. Always returns true.
bool PerkFragmentArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 2);
    ScriptValues(a_dst)[0] = PackValue(unk08, *vm);
    if (unk10 && AsActor(unk10)) {
        ScriptValues(a_dst)[1] = PackValue(static_cast<Actor*>(unk10), *vm);
    } else {
        BSScript::Variable* const values = ScriptValues(a_dst);
        const BSScript::Variable& none = BSScript::NoneVariable();
        values[1] = none;
    }
    return true;
}
