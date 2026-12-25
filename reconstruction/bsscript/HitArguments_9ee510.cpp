// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ee510 HitArguments::operator()
// CI hash: 0x9ee510 ??RHitArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: none
#include "HitArguments_9ee510.h"

// Packs who caused the hit, the form that dealt it, the projectile and the four hit flags. A form ID of zero, or a
// form of another type, packs as a null object. Always returns true.
bool HitArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    // NOTE: here and below, an ID that finds no form is not handled; the null result is read.
    TESForm* source = nullptr;
    if (event->source) {
        source = TESForm::LookupByID(event->source);
        if (!IsHitSource(source)) {
            source = nullptr;
        }
    }
    BGSProjectile* projectile = nullptr;
    if (event->projectile) {
        projectile = AsProjectile(TESForm::LookupByID(event->projectile));
    }
    ResizeScriptValues_9d5630(a_dst, 7);
    ScriptValues(a_dst)[0] = PackValue(event->cause, *vm);
    ScriptValues(a_dst)[1] = PackValue(source, *vm);
    ScriptValues(a_dst)[2] = PackValue(projectile, *vm);
    ScriptValues(a_dst)[3] = PackValue((event->flags & TESHitEvent::kPowerAttack) != 0, *vm);
    ScriptValues(a_dst)[4] = PackValue((event->flags & TESHitEvent::kSneakAttack) != 0, *vm);
    ScriptValues(a_dst)[5] = PackValue((event->flags & TESHitEvent::kBashAttack) != 0, *vm);
    ScriptValues(a_dst)[6] = PackValue((event->flags & TESHitEvent::kHitBlocked) != 0, *vm);
    return true;
}
