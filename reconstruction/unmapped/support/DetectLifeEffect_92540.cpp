// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92540 DetectLifeEffect::Initialize
// Adapted bodies: none.
#include "DetectLifeEffect_92540.h"

// Register the Detect Life factory and its target check without a secondary factory.
void DetectLifeEffect::Initialize()
{
    constexpr int DetectLifeEffectArchetype = 19;
    DetectLifeEffectRegister(&g_DetectLifeEffectRegistrar, DetectLifeEffectArchetype,
        &DetectLifeEffectCreate, nullptr, &DetectLifeEffectCanApply);
}
