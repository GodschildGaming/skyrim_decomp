// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x927c0 LightEffect::Initialize
// Adapted bodies: none.
#include "LightEffect_927c0.h"

// Register the light effect with its two callbacks.
void LightEffect::Initialize()
{
    LightEffectRegister(&g_LightEffectRegistration, 12, LightEffectPrimary, nullptr, LightEffectSecondary);
}
