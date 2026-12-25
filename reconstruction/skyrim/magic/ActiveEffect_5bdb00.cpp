// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_0_f4.cpp:759
// 0x5bdb00 ActiveEffect::CheckSkillUseConditions
// CI hash: 0x5bdb00 ?CheckSkillUseConditions@ActiveEffect@@IEBA_NXZ
// Adapted bodies: CheckSkillUseConditions follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActiveEffect_5bdb00.h"

namespace
{
// Bit number of the archetype flag that lets an effect raise a skill.
constexpr std::uint32_t kUsesSkillFlag = 7;
// Casting type of a spell that is held.
constexpr std::int32_t kConcentration = 2;
}

// Tells whether the effect counts as a use of its skill. The caster must exist; a held spell must still be cast, any other
// effect must not carry flag 0x80000; the effect's own conditions come last.
bool ActiveEffect::CheckSkillUseConditions() const
{
    if (EffectArchetypes::IsFlagSet(pEffect->pEffectSetting->eArchetype, kUsesSkillFlag)) {
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<CastingActor5bdb00>> caster(GetCasterHandle());
        return caster &&
            (pSpell->GetCastingType() == kConcentration ? caster->IsCasting(pSpell) : !IsFlag80000Set()) &&
            CheckCustomSkillUseConditions();
    }
    return false;
}
