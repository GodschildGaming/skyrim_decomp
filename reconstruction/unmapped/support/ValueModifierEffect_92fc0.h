// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ValueModifierEffect, ValueModifierEffect::Initialize, ValueModifierEffect::CheckTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// ValueModifierEffectTargetArgs, ValueModifierEffect::Create, ValueModifierEffectRegistrar, ValueModifierEffectRegistrar::ValueModifierEffectRegistrar, g_valueModifierEffectRegistrar, archetype, create, alternate, checkTarget: GUESS(low)
#pragma once

struct ValueModifierEffectTargetArgs;

class ValueModifierEffect
{
public:
    static void Initialize();
    static ValueModifierEffect* Create();
    static bool CheckTarget(ValueModifierEffectTargetArgs&);
};

class ValueModifierEffectRegistrar
{
public:
    ValueModifierEffectRegistrar(int archetype, ValueModifierEffect* (*create)(),
        void* alternate, bool (*checkTarget)(ValueModifierEffectTargetArgs&));
};

extern ValueModifierEffectRegistrar g_valueModifierEffectRegistrar;
