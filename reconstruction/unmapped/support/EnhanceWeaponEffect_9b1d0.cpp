// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9b1d0 EnhanceWeaponEffect::Initialize
// Adapted bodies: none.
#include "EnhanceWeaponEffect_9b1d0.h"

// Register the three callbacks for weapon enhancement effects.
void EnhanceWeaponEffect::Initialize()
{
    EnhanceWeaponEffectRegister(&g_enhanceWeaponEffectRegistry, 39, EnhanceWeaponEffectCallbackA,
                                EnhanceWeaponEffectCallbackB, EnhanceWeaponEffectCallbackC);
}
