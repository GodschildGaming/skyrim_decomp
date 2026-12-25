// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h, community headers and CrashLogger PDB names; through MemoryManager.h and AutoMemContext.h, sibling names and bodies).
// Code origin: adapted from the merged twin 0x5d9f60 (reconstruction/unmapped/support/PeakValueModifierEffect_5d9f60.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c79d0 GrabActorEffect::Allocate
// CI hash: 0x5c79d0 ?Allocate@GrabActorEffect@@SAPEAV1@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: the compared body, from its twin 0x5d9f60 (reconstruction/unmapped/support/PeakValueModifierEffect_5d9f60.cpp)
#include "GrabActorEffect_5c79d0.h"

// Creates the effect while the thread's allocation context is 0x5F.
GrabActorEffect* GrabActorEffect::Allocate(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    return new GrabActorEffect(a_target, a_spell, a_effect);
}
