// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1085
// 0x5c1a70 ActorMagicCaster::AdjustActiveEffect
// CI hash: 0x5c1a70 ?AdjustActiveEffect@ActorMagicCaster@@UEAAXPEAVActiveEffect5c1a70@@M_N@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorMagicCaster_5c1a70.h"

namespace
{
// Spells delivered this way get no dual casting bonus.
constexpr std::int32_t kDelivery2 = 2;
}

// Applies the general adjustment, then a second one that depends on the spell's cost when the actor
// casts the spell with both hands.
void ActorMagicCaster::AdjustActiveEffect(ActiveEffect5c1a70* a_effect, float a_power, bool a_onlyHostile)
{
    MagicCaster::AdjustActiveEffect(a_effect, a_power, a_onlyHostile);

    if (pCurrentSpell && pCurrentSpell->GetDelivery() != kDelivery2 && GetIsDualCasting()) {
        Actor5c1a70* actor = pCasterActor;
        ActorValueOwner5c1a70* owner = actor ? &actor->actorValueOwner : nullptr;
        float cost = a_effect->pSpell->CalculateCost(actor);
        float power = owner->GetDualCastPower(cost);
        MagicCaster::AdjustActiveEffect(a_effect, power, false);
    }
}
