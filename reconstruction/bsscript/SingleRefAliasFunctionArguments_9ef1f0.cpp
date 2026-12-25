// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ef1f0 SingleRefAliasFunctionArguments::operator()
// CI hash: 0x9ef1f0 ??RSingleRefAliasFunctionArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "SingleRefAliasFunctionArguments_9ef1f0.h"

// Looks the quest and its alias up and packs the alias when it is a reference alias; an alias that is missing or
// of another type packs as a null object. Without the quest the argument packs as no value. Always returns true.
bool SingleRefAliasFunctionArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    ResizeScriptValues_9d5630(a_dst, 1);
    TESForm* const form = TESForm::LookupByID(questID);
    if (form && form->formType == FormType::Quest) {
        BGSBaseAlias* const alias = static_cast<TESQuest*>(form)->GetAlias(aliasID);
        ScriptValues(a_dst)[0] = PackValue(AsRefAlias(alias), *vm);
    } else {
        BSScript::Variable* const values = ScriptValues(a_dst);
        const BSScript::Variable& none = BSScript::NoneVariable();
        values[0] = none;
    }
    return true;
}
