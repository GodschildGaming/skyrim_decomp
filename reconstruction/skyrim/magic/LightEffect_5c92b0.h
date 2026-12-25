// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h, community headers and CrashLogger PDB names; through MemoryManager.h and AutoMemContext.h, sibling names and bodies).
// Code origin: adapted from the merged twin 0x5c4070 (reconstruction/unmapped/support/CloakEffect_5c4070.cpp); checked against the pinned image listing; ActiveEffect with its three-argument constructor is that of ValueModifierEffect_5e6dd0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LightEffect: EXE_RTTI
// LightEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// LightEffect::light, NiPointLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_target, a_spell, a_effect, a_size: GUESS(low)
#pragma once

#include <cstddef>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "ValueModifierEffect_5e6dd0.h"

class NiPointLight : public NiRefObject
{
};

// The merged LightEffect headers declare no constructor with the three arguments.
class LightEffect : public ActiveEffect
{
public:
    LightEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c92b0
    ~LightEffect() override;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static LightEffect* Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c92f0

    NiPointer<NiPointLight> light;  // 90
};
static_assert(offsetof(LightEffect, light) == 0x90, "LightEffect::light offset");
static_assert(sizeof(LightEffect) == 0x98, "the allocation size");
