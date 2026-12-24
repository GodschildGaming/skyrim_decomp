// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa0350 SpawnHazardEffect::Initialize
// Adapted bodies: none.
#include "SpawnHazardEffect_a0350.h"

// Register the hazard callback for entry 40 with no optional arguments.
void SpawnHazardEffect::Initialize()
{
    SpawnHazardEffectRegister(&g_spawnHazardEffectRegistration, 40, SpawnHazardEffectCallback,
                              nullptr, nullptr);
}
