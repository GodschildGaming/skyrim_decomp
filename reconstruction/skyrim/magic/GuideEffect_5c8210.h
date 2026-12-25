// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h and BSTArray.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; ActiveEffect with its three-argument constructor is that of ValueModifierEffect_5e6dd0.h.
// SPDX-License-Identifier: CC0-1.0
// GuideEffect: EXE_RTTI
// GuideEffect::unk90, GuideEffect::unk98, GuideEffect::unkA0, a_target, a_spell, a_effect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "ValueModifierEffect_5e6dd0.h"

// The merged GuideEffect header starts at another part of the object and has neither base nor array.
class GuideEffect : public ActiveEffect
{
public:
    GuideEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);
    // Destroys the array and then the base; there is nothing else to undo.
    ~GuideEffect() override = default;  // compared: 0x5c8210 (scalar deleting destructor)

    std::uint64_t   unk90;  // 90
    std::uint64_t   unk98;  // 98
    BSTArray<void*> unkA0;  // A0
};
static_assert(offsetof(GuideEffect, unkA0) == 0xA0, "GuideEffect::unkA0 offset");
static_assert(sizeof(GuideEffect) == 0xB8, "the size the deleting destructor frees");
