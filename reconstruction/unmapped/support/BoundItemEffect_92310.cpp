// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92310 BoundItemEffect::Initialize
// Adapted bodies: none.
#include "BoundItemEffect_92310.h"

// Register the bound item factory and its applicability check for archetype 17.
void BoundItemEffect::Initialize()
{
    g_boundItemEffectRegistrar.Register(17, BoundItemEffectCreate, nullptr, BoundItemEffectShouldApply);
}
