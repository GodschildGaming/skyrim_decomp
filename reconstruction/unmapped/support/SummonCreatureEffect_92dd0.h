// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SummonCreatureEffect, SummonCreatureEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonCreatureEffectTargetArgs, SummonCreatureEffectCreate, SummonCreatureEffectCheckTarget, SummonCreatureEffectRegister, g_SummonCreatureEffectRegistrar: GUESS(low)
#pragma once

class SummonCreatureEffect
{
public:
    static void Initialize();
};

struct SummonCreatureEffectTargetArgs;

extern unsigned char g_SummonCreatureEffectRegistrar;
SummonCreatureEffect* SummonCreatureEffectCreate(void*, void*, void*);
bool SummonCreatureEffectCheckTarget(SummonCreatureEffectTargetArgs&);
void SummonCreatureEffectRegister(unsigned char* registrar, int archetype,
    decltype(&SummonCreatureEffectCreate) create, void* alternate,
    decltype(&SummonCreatureEffectCheckTarget) checkTarget);
