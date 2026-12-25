// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ee860 MagicEffectApplyArguments::operator()
// CI hash: 0x9ee860 ??RMagicEffectApplyArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "MagicEffectApplyArguments_9ee860.h"

// Packs the caster and the magic effect. A form ID of zero, or a form of another type, packs as a null object.
// Always returns true.
bool MagicEffectApplyArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    // NOTE: an ID that finds no form is not handled; the null result is read.
    EffectSetting* magicEffect = nullptr;
    if (event->magicEffect) {
        magicEffect = AsMagicEffect(TESForm::LookupByID(event->magicEffect));
    }
    ResizeScriptValues_9d5630(a_dst, 2);
    ScriptValues(a_dst)[0] = PackValue(event->caster, *vm);
    ScriptValues(a_dst)[1] = PackValue(magicEffect, *vm);
    return true;
}
