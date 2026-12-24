// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ParalysisEffect, ParalysisEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// ParalysisEffectTargetArgs, ParalysisEffectCreate, ParalysisEffectCheckTarget, ParalysisEffectRegister, g_ParalysisEffectRegistrar: GUESS(low)
#pragma once

class ParalysisEffect
{
public:
    static void Initialize();
};

struct ParalysisEffectTargetArgs;

extern unsigned char g_ParalysisEffectRegistrar;
ParalysisEffect* ParalysisEffectCreate(void*, void*, void*);
bool ParalysisEffectCheckTarget(ParalysisEffectTargetArgs&);
void ParalysisEffectRegister(unsigned char* registrar, int archetype,
    decltype(&ParalysisEffectCreate) create, void* alternate,
    decltype(&ParalysisEffectCheckTarget) checkTarget);
