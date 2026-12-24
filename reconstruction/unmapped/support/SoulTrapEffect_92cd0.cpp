// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92cd0 SoulTrapEffect::Initialize
// Adapted bodies: none.
#include "SoulTrapEffect_92cd0.h"

// Register the SoulTrapEffect factory and application check without an alternate factory.
void SoulTrapEffect::Initialize()
{
    g_SoulTrapEffectRegistrar.Register(23, SoulTrapEffectCreate, nullptr, SoulTrapEffectShouldApply);
}
