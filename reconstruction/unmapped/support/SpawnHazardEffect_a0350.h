// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SpawnHazardEffect, SpawnHazardEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// SpawnHazardEffectRegistration, g_spawnHazardEffectRegistration, SpawnHazardEffectCallback, SpawnHazardEffectRegister: GUESS(low)
#pragma once

class SpawnHazardEffect
{
public:
    static void Initialize();
};

struct SpawnHazardEffectRegistration;
extern SpawnHazardEffectRegistration g_spawnHazardEffectRegistration;

void SpawnHazardEffectCallback();
void SpawnHazardEffectRegister(SpawnHazardEffectRegistration* entry, unsigned int id,
                               void (*callback)(), void* context, void* options);
