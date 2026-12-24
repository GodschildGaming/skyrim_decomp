// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DualValueModifierEffect, DualValueModifierEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// DualValueModifierEffectRegistrar, DualValueModifierEffectRegistrar::DualValueModifierEffectRegistrar, DualValueModifierEffectCreate, DualValueModifierEffectCheckTarget, g_DualValueModifierEffectRegistration: GUESS(low)
#pragma once

class DualValueModifierEffect
{
public:
    static void Initialize();
};

class DualValueModifierEffectRegistrar
{
public:
    DualValueModifierEffectRegistrar(int archetype, DualValueModifierEffect* (*create)(),
        DualValueModifierEffect* (*alternate)(), bool (*check)(void*));
};

DualValueModifierEffect* DualValueModifierEffectCreate();
bool DualValueModifierEffectCheckTarget(void*);
extern unsigned char g_DualValueModifierEffectRegistration[sizeof(DualValueModifierEffectRegistrar)];
