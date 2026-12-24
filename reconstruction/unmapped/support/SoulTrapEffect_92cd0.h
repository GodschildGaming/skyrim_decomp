// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SoulTrapEffect, SoulTrapEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// SoulTrapEffectRegistrar, SoulTrapEffectRegistrar::Register, g_SoulTrapEffectRegistrar, SoulTrapEffectCreate, SoulTrapEffectShouldApply, archetype, create, alternate, shouldApply: GUESS(low)
#pragma once

// Only the callback addresses are used here. Their signatures are inferred.
void SoulTrapEffectCreate();
void SoulTrapEffectShouldApply();

class SoulTrapEffectRegistrar
{
public:
    void Register(int archetype, void (*create)(), void (*alternate)(), void (*shouldApply)());
};

extern SoulTrapEffectRegistrar g_SoulTrapEffectRegistrar;

class SoulTrapEffect
{
public:
    static void Initialize();
};
