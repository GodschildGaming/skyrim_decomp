// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9edc10 ActiveMagicEffectEventArguments::operator()
// CI hash: 0x9edc10 ??RActiveMagicEffectEventArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "ActiveMagicEffectEventArguments_9edc10.h"

// Packs the target and the caster of the event. A reference that is missing or is not an actor packs as no value.
// Always returns true.
bool ActiveMagicEffectEventArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 2);
    TESObjectREFR* const target = event->target;
    if (target && AsActor(target)) {
        ScriptValues(a_dst)[0] = PackValue(static_cast<Actor*>(target), *vm);
    } else {
        BSScript::Variable* const values = ScriptValues(a_dst);
        const BSScript::Variable& none = BSScript::NoneVariable();
        values[0] = none;
    }
    TESObjectREFR* const caster = event->caster;
    if (caster && AsActor(caster)) {
        ScriptValues(a_dst)[1] = PackValue(static_cast<Actor*>(caster), *vm);
    } else {
        BSScript::Variable* const values = ScriptValues(a_dst);
        const BSScript::Variable& none = BSScript::NoneVariable();
        values[1] = none;
    }
    return true;
}
