// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ef300 SpellCastArguments::operator()
// CI hash: 0x9ef300 ??RSpellCastArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "SpellCastArguments_9ef300.h"

// Packs the form that was cast. A form ID of zero, or a form of another type, packs as a null object. Always
// returns true.
bool SpellCastArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    // NOTE: an ID that finds no form is not handled; the null result is read.
    TESForm* spell = nullptr;
    if (event->spell) {
        spell = TESForm::LookupByID(event->spell);
        if (!IsCastableForm(spell)) {
            spell = nullptr;
        }
    }
    ResizeScriptValues_9d5630(a_dst, 1);
    ScriptValues(a_dst)[0] = PackValue(spell, *vm);
    return true;
}
