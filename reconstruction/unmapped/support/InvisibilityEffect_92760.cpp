// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92760 InvisibilityEffect::Initialize
// Adapted bodies: none.
#include "InvisibilityEffect_92760.h"

// Register the InvisibilityEffect factory and its application check for this archetype.
void InvisibilityEffect::Initialize()
{
    constexpr int InvisibilityEffectArchetype = 11;
    InvisibilityEffectRegister(
        &gInvisibilityEffectRegistration, InvisibilityEffectArchetype, &InvisibilityEffectCreate, nullptr, &InvisibilityEffectCanApply);
}
