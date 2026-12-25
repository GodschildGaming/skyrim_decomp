// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through ValueModifierEffect_5e6dd0.h, community headers and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; ActiveEffect with its three-argument constructor is that of ValueModifierEffect_5e6dd0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x5c33c0 BoundItemEffect::BoundItemEffect
// CI hash: 0x5c33c0 ??0BoundItemEffect@@QEAA@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none.
#include "BoundItemEffect_5c33c0.h"

// Starts with an empty array; only the second flag is set.
BoundItemEffect::BoundItemEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
    ActiveEffect(a_target, a_spell, a_effect),
    unkB0(false),
    unkB1(true),
    unkB2(false)
{
}
