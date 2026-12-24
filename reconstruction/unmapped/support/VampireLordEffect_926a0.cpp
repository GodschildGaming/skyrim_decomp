// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926a0 VampireLordEffect::Initialize
// Adapted bodies: none.
#include "VampireLordEffect_926a0.h"

// Register the Vampire Lord factory and its target check without a secondary factory.
void VampireLordEffect::Initialize()
{
    constexpr int VampireLordEffectArchetype = 46;
    VampireLordEffectRegister(&g_VampireLordEffectRegistrar, VampireLordEffectArchetype,
        &VampireLordEffectCreate, nullptr, &VampireLordEffectCanApply);
}
