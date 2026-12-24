// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NightEyeEffect, NightEyeEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// NightEyeEffectRegistrar, NightEyeEffectRegistrar::Register, g_NightEyeEffectRegistrar, NightEyeEffectCreate, NightEyeEffectShouldApply, archetype, create, alternate, shouldApply: GUESS(low)
#pragma once

// Only the callback addresses are used here. Their signatures are inferred.
void NightEyeEffectCreate();
void NightEyeEffectShouldApply();

class NightEyeEffectRegistrar
{
public:
    void Register(int archetype, void (*create)(), void (*alternate)(), void (*shouldApply)());
};

extern NightEyeEffectRegistrar g_NightEyeEffectRegistrar;

class NightEyeEffect
{
public:
    static void Initialize();
};
