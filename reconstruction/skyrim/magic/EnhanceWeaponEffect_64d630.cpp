// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; through bscore/AutoMemContext.h, sibling decompilation code and sibling symbol-file names; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged unit unmapped/support/ValueAndConditionsEffect_5e6b60.h, which creates another effect the same way
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64d630 EnhanceWeaponEffect::Create
// Adapted bodies: EnhanceWeaponEffect::Create, after ValueAndConditionsEffect::Create in unmapped/support/ValueAndConditionsEffect_5e6b60.cpp
#include "EnhanceWeaponEffect_64d630.h"

// Makes a new effect of this class while the thread's memory context is set to the one for effects.
EnhanceWeaponEffect* EnhanceWeaponEffect::Create(Actor* a_user, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(kMemoryContext);
    return new EnhanceWeaponEffect(a_user, a_spell, a_effect);
}
