// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BanishEffect, BanishEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// BanishEffectRegistrar, BanishEffectTargetArgs, g_BanishEffectRegistrar, BanishEffectRegister, BanishEffectCheckTarget, BanishEffectArchetype, BanishEffectAllocate: GUESS(low)
#pragma once

class BanishEffect
{
public:
    static void Initialize();
};

struct BanishEffectRegistrar;
struct BanishEffectTargetArgs;

extern BanishEffectRegistrar g_BanishEffectRegistrar;
constexpr int BanishEffectArchetype = 42;

BanishEffect* BanishEffectAllocate(void*, void*, void*);
bool BanishEffectCheckTarget(BanishEffectTargetArgs&);

void BanishEffectRegister(BanishEffectRegistrar*, int,
    BanishEffect* (*)(void*, void*, void*), void*, bool (*)(BanishEffectTargetArgs&));
