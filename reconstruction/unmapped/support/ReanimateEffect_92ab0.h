// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ReanimateEffect, ReanimateEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// ReanimateEffectRegistrar, ReanimateEffectRegistrar::Register, g_ReanimateEffectRegistrar, ReanimateEffectCreate, ReanimateEffectCheckTarget, ReanimateEffectTargetArgs, ReanimateEffectFactory, ReanimateEffectCheck, archetype, factory, alternate, check: GUESS(low)
#pragma once

class ReanimateEffect
{
public:
    static void Initialize();
};

struct ReanimateEffectTargetArgs;
using ReanimateEffectFactory = ReanimateEffect* (*)(void*, void*, void*);
using ReanimateEffectCheck = bool (*)(ReanimateEffectTargetArgs&);

ReanimateEffect* ReanimateEffectCreate(void*, void*, void*);
bool ReanimateEffectCheckTarget(ReanimateEffectTargetArgs&);

struct ReanimateEffectRegistrar
{
    void Register(int archetype, ReanimateEffectFactory factory, ReanimateEffectFactory alternate,
                  ReanimateEffectCheck check);
};

extern ReanimateEffectRegistrar g_ReanimateEffectRegistrar;
