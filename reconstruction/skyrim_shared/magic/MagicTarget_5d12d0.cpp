// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d12d0 MagicTarget::DispelEffectsWithArchetype
// Adapted bodies: none
#include "MagicTarget_5d12d0.h"

// Walks the active effect list and force-dispels, and marks with flag bit 31, every effect that is
// not already dispelled, whose base effect has the given archetype and, when a caster is given,
// that was cast by it.
void MagicTarget::DispelEffectsWithArchetype(EffectSetting::Archetype a_type, Actor* a_caster)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    while (node && (node->next || node->item)) {
        ActiveEffect* const effect = node->item;
        const bool casterMatches = !a_caster || effect->IsCaster(a_caster);  // NOTE: original asks the effect before testing it for null
        if (effect && !effect->IsDispelled() &&
            effect->GetBaseObject()->data.archetype == a_type && casterMatches) {
            effect->Dispel(true);
            effect->flags |= ActiveEffect::kRemovedFlag;
        } else {
            node = node->next;
        }
    }
}
