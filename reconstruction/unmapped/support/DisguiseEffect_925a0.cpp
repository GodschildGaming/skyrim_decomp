// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x925a0 DisguiseEffect::Initialize
// Adapted bodies: none.
#include "DisguiseEffect_925a0.h"

// Register the DisguiseEffect factory and its application check for this archetype.
void DisguiseEffect::Initialize()
{
    constexpr int DisguiseEffectArchetype = 44;
    DisguiseEffectRegister(
        &gDisguiseEffectRegistration, DisguiseEffectArchetype, &DisguiseEffectCreate, nullptr, &DisguiseEffectCanApply);
}
