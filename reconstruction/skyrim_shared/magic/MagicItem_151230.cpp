// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x151230 MagicItem::Function151230
// CI hash: 0x151230 ?Function151230@MagicItem@@QEAAXPEAVEffect@@@Z
// 0x151370 MagicItem::Function151370
// CI hash: 0x151370 ?Function151370@MagicItem@@QEAA_NPEAVEffect@@@Z
// 0x1501f0 MagicItem::Function1501f0
// CI hash: 0x1501f0 ?Function1501f0@MagicItem@@QEAA_NXZ
// Adapted bodies: none
#include "MagicItem_151230.h"

// Removes one effect and lowers the hostile count when Function1489c0 is true for it; clears the cached setting either way.
void MagicItem::Function151230(Effect* a_effect)
{
    FindEqualsFunctor functor(a_effect);
    ForEachEffect(functor);
    if (effects.RemoveOne(functor.position.index)) {
        if (a_effect->Function1489c0()) {
            --hostileCount;
        }
    }
    avEffectSetting = nullptr;
}

// Returns whether the item holds this effect; an effect with the excluding flag is always reported as not held.
bool MagicItem::Function151370(Effect* a_effect)
{
    if (a_effect->baseEffect->flagsHigh & kEffectFlagBit24) {
        return false;
    }
    FindEqualsFunctor functor(a_effect);
    ForEachEffect(functor);
    return functor.Found();
}

// Returns whether the item is a spell whose effects all use the excluded delivery.
bool MagicItem::Function1501f0()
{
    if (GetSpellType() == kSpellTypeSpell) {
        FindNonExcludedDeliveryFunctor functor(kDeliveryTouch);
        ForEachEffect(functor);
        return !functor.Found();
    }
    return false;
}
