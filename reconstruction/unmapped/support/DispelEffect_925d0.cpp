// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x925d0 DispelEffect::Initialize
// Adapted bodies: none.
#include "DispelEffect_925d0.h"

// Register the dispel effect with its two callbacks.
void DispelEffect::Initialize()
{
    DispelEffectRegister(&g_DispelEffectRegistration, 2, DispelEffectPrimary, nullptr, DispelEffectSecondary);
}
