// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ee950 MagicWardHitArguments::operator()
// CI hash: 0x9ee950 ??RMagicWardHitArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "MagicWardHitArguments_9ee950.h"

// Packs the reference at 08 of the event, the spell and the number at 14. A form ID of zero, or a form of another
// type, packs as a null object. Always returns true.
bool MagicWardHitArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    // NOTE: an ID that finds no form is not handled; the null result is read.
    SpellItem* spell = nullptr;
    if (event->spell) {
        spell = AsSpell(TESForm::LookupByID(event->spell));
    }
    ResizeScriptValues_9d5630(a_dst, 3);
    ScriptValues(a_dst)[0] = PackValue(event->unk08, *vm);
    ScriptValues(a_dst)[1] = PackValue(spell, *vm);
    ScriptValues(a_dst)[2] = PackValue(event->unk14, *vm);
    return true;
}
