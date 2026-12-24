// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ValueAndConditionsEffect, ValueAndConditionsEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// ValueAndConditionsEffectRegistrar, ValueAndConditionsEffectRegistrar::ValueAndConditionsEffectRegistrar, ValueAndConditionsEffect::Create, ValueAndConditionsEffect::CheckTarget, archetype, create, checkCast, checkTarget, g_ValueAndConditionsEffectRegistration: GUESS(low)
#pragma once

// Callback roles are inferred from their slots in the effect registration.
class ValueAndConditionsEffect
{
public:
    static ValueAndConditionsEffect* Create(void*, void*, void*);
    static bool CheckTarget(void*);
};

struct ValueAndConditionsEffectRegistrar
{
    ValueAndConditionsEffectRegistrar(
        int archetype, decltype(&ValueAndConditionsEffect::Create) create,
        bool (*checkCast)(void*), bool (*checkTarget)(void*));
};

extern ValueAndConditionsEffectRegistrar g_ValueAndConditionsEffectRegistration;
