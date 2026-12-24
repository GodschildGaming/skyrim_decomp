// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScriptedRefEffect, ScriptedRefEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptedRefEffectRegistration, ScriptedRefEffectCallback, g_ScriptedRefEffectRegistration, ScriptedRefEffectPrimary, ScriptedRefEffectSecondary, ScriptedRefEffectRegister, ScriptedRefEffectId: GUESS(low)
#pragma once

class ScriptedRefEffect
{
public:
    static void Initialize();
};

struct ScriptedRefEffectRegistration;
using ScriptedRefEffectCallback = void (*)();

extern ScriptedRefEffectRegistration g_ScriptedRefEffectRegistration;

void ScriptedRefEffectPrimary();
void ScriptedRefEffectSecondary();
void ScriptedRefEffectRegister(ScriptedRefEffectRegistration* registration, unsigned int id,
    ScriptedRefEffectCallback primary, ScriptedRefEffectCallback optional, ScriptedRefEffectCallback secondary);
