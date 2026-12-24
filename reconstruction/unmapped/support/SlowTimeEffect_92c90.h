// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SlowTimeEffect, SlowTimeEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// SlowTimeEffectRegistrar, SlowTimeEffectFactory, SlowTimeEffectCreate, SlowTimeEffectCreateAlternate, SlowTimeEffectCanApply, SlowTimeEffectRegister, g_SlowTimeEffectRegistrar: GUESS(low)
#pragma once

class SlowTimeEffect
{
public:
    static void Initialize();
};

struct SlowTimeEffectRegistrar;
extern SlowTimeEffectRegistrar g_SlowTimeEffectRegistrar;

using SlowTimeEffectFactory = SlowTimeEffect* (*)(void*, void*, void*);
SlowTimeEffect* SlowTimeEffectCreate(void*, void*, void*);
SlowTimeEffect* SlowTimeEffectCreateAlternate(void*, void*, void*);
bool SlowTimeEffectCanApply(void*);
void SlowTimeEffectRegister(SlowTimeEffectRegistrar&, int, SlowTimeEffectFactory,
    SlowTimeEffectFactory, bool (*)(void*));
