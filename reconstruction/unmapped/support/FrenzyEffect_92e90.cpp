// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92e90 FrenzyEffect::Initialize
// Adapted bodies: none.
#include "FrenzyEffect_92e90.h"

// Register the FrenzyEffect factory and application check without an alternate factory.
void FrenzyEffect::Initialize()
{
    g_FrenzyEffectRegistrar.Register(8, FrenzyEffectCreate, nullptr, FrenzyEffectShouldApply);
}
