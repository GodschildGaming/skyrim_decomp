// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// WerewolfEffect, WerewolfEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// WerewolfEffectRegistrar, WerewolfEffectFactory, WerewolfEffectCreate, WerewolfEffectCanApply, WerewolfEffectRegister, g_WerewolfEffectRegistrar: GUESS(low)
#pragma once

class WerewolfEffect
{
public:
    static void Initialize();
};

struct WerewolfEffectRegistrar;
extern WerewolfEffectRegistrar g_WerewolfEffectRegistrar;

using WerewolfEffectFactory = WerewolfEffect* (*)(void*, void*, void*);
WerewolfEffect* WerewolfEffectCreate(void*, void*, void*);
bool WerewolfEffectCanApply(void*);
void WerewolfEffectRegister(WerewolfEffectRegistrar&, int, WerewolfEffectFactory,
    WerewolfEffectFactory, bool (*)(void*));
