// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included header; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_a_o2.cpp:693
// 0x7ecf20 HazardStrength::SetFromSpell7ecf20
// CI hash: 0x7ecf20 ?SetFromSpell7ecf20@HazardStrength@@QEAAXPEAVMagicItem@@PEAVEffectSetting@@_NM@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "HazardStrength_7ecf20.h"

// Takes the lifetime and radius from the spell where the hazard asks for it, then applies the
// caster's power to the values that the effect lets it change.
void HazardStrength::SetFromSpell7ecf20(MagicItem* a_spell, EffectSetting* a_effect, bool a_usePower, float a_power)
{
    if (hazard && a_spell) {
        if (TestBit(hazard->Function261fb0()->flags, BGSHazardData::kInheritDuration)) {
            lifetime = static_cast<float>(a_spell->Function151b40());
        }
        if (TestBit(hazard->Function261fb0()->flags, BGSHazardData::kInheritRadius)) {
            radius = static_cast<float>(a_spell->Function151bd0());
        }
        if (a_usePower && a_effect) {
            if (TestBit(a_effect->flags, EffectSetting::kPowerAffectsDuration)) {
                lifetime = a_power * lifetime;
            }
            if (TestBit(a_effect->flags, EffectSetting::kPowerAffectsMagnitude)) {
                magnitude = a_power * magnitude;
            }
        }
    }
}
