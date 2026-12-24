// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CalmEffect, CalmEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// CalmEffectRegistrar, CalmEffectRegistrar::Register, g_CalmEffectRegistrar, CalmEffectCreate, CalmEffectCheckTarget, CalmEffectTargetArgs, CalmEffectFactory, CalmEffectCheck, archetype, factory, alternate, check: GUESS(low)
#pragma once

class CalmEffect
{
public:
    static void Initialize();
};

struct CalmEffectTargetArgs;
using CalmEffectFactory = CalmEffect* (*)(void*, void*, void*);
using CalmEffectCheck = bool (*)(CalmEffectTargetArgs&);

CalmEffect* CalmEffectCreate(void*, void*, void*);
bool CalmEffectCheckTarget(CalmEffectTargetArgs&);

struct CalmEffectRegistrar
{
    void Register(int archetype, CalmEffectFactory factory, CalmEffectFactory alternate,
                  CalmEffectCheck check);
};

extern CalmEffectRegistrar g_CalmEffectRegistrar;
