// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x929f0 NightEyeEffect::Initialize
// Adapted bodies: none.
#include "NightEyeEffect_929f0.h"

// Register the NightEyeEffect factory and application check without an alternate factory.
void NightEyeEffect::Initialize()
{
    g_NightEyeEffectRegistrar.Register(14, NightEyeEffectCreate, nullptr, NightEyeEffectShouldApply);
}
