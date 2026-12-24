// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TurnUndeadEffect, TurnUndeadEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// TurnUndeadEffectTargetArgs, TurnUndeadEffectCreate, TurnUndeadEffectCheckTarget, TurnUndeadEffectRegister, g_TurnUndeadEffectRegistrar: GUESS(low)
#pragma once

class TurnUndeadEffect
{
public:
    static void Initialize();
};

struct TurnUndeadEffectTargetArgs;

extern unsigned char g_TurnUndeadEffectRegistrar;
TurnUndeadEffect* TurnUndeadEffectCreate(void*, void*, void*);
bool TurnUndeadEffectCheckTarget(TurnUndeadEffectTargetArgs&);
void TurnUndeadEffectRegister(unsigned char* registrar, int archetype,
    decltype(&TurnUndeadEffectCreate) create, void* alternate,
    decltype(&TurnUndeadEffectCheckTarget) checkTarget);
