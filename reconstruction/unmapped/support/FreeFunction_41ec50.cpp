// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x41ec50 CalculateValue
// CI hash: 0x41ec50 ?CalculateValue@@YAMPEAVActorValueOwner@@PEAVTESObjectWEAP@@PEBX@Z
// Adapted bodies: none.
#include "FreeFunction_41ec50.h"

// How much damage a weapon does over time: the damage of one hit, scaled by the speed of the weapon and by a
// setting of its own for bows and crossbows. No weapon means the unarmed one.
float CalculateValue(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, const void* a_ammo)
{
    if (!a_weapon) {
        a_weapon = gUnk31df2c0;
    }
    const float damage = Function41e9b0(a_owner, a_weapon, a_ammo, 1.0f, 1.0f, false);
    float dps = a_weapon->weaponData.speed;
    const std::int8_t type = a_weapon->weaponData.animationType;
    if (type == kBow41ec50 || type == kCrossbow41ec50) {
        dps *= fCombatDPSBowSpeedMult;
    } else {
        dps *= fCombatDPSMeleeSpeedMult;
    }
    return dps * damage;
}
