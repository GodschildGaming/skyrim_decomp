// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h, community headers and CrashLogger PDB names; through MemoryManager.h and AutoMemContext.h, sibling names and bodies).
// Code origin: adapted from the merged twin 0x5d9f60 (reconstruction/unmapped/support/PeakValueModifierEffect_5d9f60.cpp); checked against the pinned image listing; ValueModifierEffect is that of ValueModifierEffect_5e6dd0.h.
// SPDX-License-Identifier: CC0-1.0
// GrabActorEffect: EXE_RTTI
// GrabActorEffect::Allocate: GUESS(low); named after the function of the same form in the sibling effect classes
// unk98, unkA0, unkA8, a_target, a_spell, a_effect, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "ValueModifierEffect_5e6dd0.h"

class GrabActorEffect : public ValueModifierEffect
{
public:
    GrabActorEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
        ValueModifierEffect(a_target, a_spell, a_effect),
        unk98(0),
        unkA0(0),
        unkA8(0)
    {
    }

    ~GrabActorEffect() override;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static GrabActorEffect* Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c79d0

    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint16_t unkA8;  // A8
};
static_assert(offsetof(GrabActorEffect, unkA8) == 0xA8, "GrabActorEffect::unkA8 offset");
static_assert(sizeof(GrabActorEffect) == 0xB0, "the allocation size");
