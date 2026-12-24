// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BoundItemEffect, BoundItemEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// BoundItemEffectRegistrar, BoundItemEffectRegistrar::Register, g_boundItemEffectRegistrar, BoundItemEffectCreate, BoundItemEffectShouldApply, BoundItemEffectInstance, archetype, create, alternate, shouldApply: GUESS(low)
#pragma once

class BoundItemEffect
{
public:
    static void Initialize();
};

class BoundItemEffectInstance;

BoundItemEffectInstance* BoundItemEffectCreate();
bool BoundItemEffectShouldApply(BoundItemEffectInstance**);

class BoundItemEffectRegistrar
{
public:
    void Register(int archetype, BoundItemEffectInstance* (*create)(),
        BoundItemEffectInstance* (*alternate)(), bool (*shouldApply)(BoundItemEffectInstance**));
};

extern BoundItemEffectRegistrar g_boundItemEffectRegistrar;
