// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FrenzyEffect, FrenzyEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// FrenzyEffectRegistrar, FrenzyEffectRegistrar::Register, g_FrenzyEffectRegistrar, FrenzyEffectCreate, FrenzyEffectShouldApply, archetype, create, alternate, shouldApply: GUESS(low)
#pragma once

// Only the callback addresses are used here. Their signatures are inferred.
void FrenzyEffectCreate();
void FrenzyEffectShouldApply();

class FrenzyEffectRegistrar
{
public:
    void Register(int archetype, void (*create)(), void (*alternate)(), void (*shouldApply)());
};

extern FrenzyEffectRegistrar g_FrenzyEffectRegistrar;

class FrenzyEffect
{
public:
    static void Initialize();
};
