// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41ecd0 Function41ecd0
// CI hash: 0x41ecd0 ?Function41ecd0@@YAMPEAVActorValueOwner@@PEBVTESObjectWEAP@@@Z
// Adapted bodies: none
#include "FreeFunction_41ecd0.h"

// A melee weapon counts its speed; an automatic one its fire rate times speed and multiplier; others come out as zero.
// The result is multiplied by the number of projectiles.
float Function41ecd0(ActorValueOwner* owner, const TESObjectWEAP* weapon)
{
    float rate;
    if (weapon->IsMelee()) {
        rate = weapon->weaponData.speed;
    } else {
        // NOTE: the cast result is never used.
        dynamic_cast<TESObjectREFR*>(owner);
        rate = 0.0f;
        if (weapon->weaponData.flags & TESObjectWEAP::kAutomatic) {
            const TESObjectWEAP::RangedData* const ranged = weapon->weaponData.rangedData;
            rate = ranged ? ranged->unk04 : g_defaultShotRate207b160;
        }
        rate *= weapon->weaponData.speed;
        rate *= weapon->weaponData.animationAttackMult;
    }
    const TESObjectWEAP::RangedData* const ranged = weapon->weaponData.rangedData;
    const std::uint8_t projectiles = ranged ? ranged->numProjectiles : g_shotMult207b170;
    return static_cast<float>(projectiles) * rate;
}
