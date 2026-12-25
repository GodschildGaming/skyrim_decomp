// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h, community headers and CrashLogger PDB names; through MemoryManager.h and AutoMemContext.h, sibling names and bodies).
// Code origin: adapted from the merged twin 0x5c4070 (reconstruction/unmapped/support/CloakEffect_5c4070.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LightEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x5c92b0 LightEffect::LightEffect
// CI hash: 0x5c92b0 ??0LightEffect@@QEAA@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// 0x5c92f0 LightEffect::Allocate
// CI hash: 0x5c92f0 ?Allocate@LightEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: LightEffect::Allocate, from the twin 0x5c4070 (reconstruction/unmapped/support/CloakEffect_5c4070.cpp)
#include "LightEffect_5c92b0.h"

// Starts without a light.
LightEffect::LightEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
    ActiveEffect(a_target, a_spell, a_effect)
{
    light = nullptr;
}

// Creates the effect while the thread's allocation context is 0x5F.
LightEffect* LightEffect::Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    return new LightEffect(a_target, a_spell, a_effect);
}
