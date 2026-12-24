// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EtherealizationEffect, EtherealizationEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_EtherealizationEffectName, EtherealizationEffectCreate, EtherealizationEffectShouldApply, EtherealizationEffectRegister: GUESS(low)
#pragma once

class EtherealizationEffect
{
public:
    static void Initialize();
};

extern const char g_EtherealizationEffectName[];

// Only the callback addresses are used here. Their signatures are inferred.
EtherealizationEffect* EtherealizationEffectCreate();
bool EtherealizationEffectShouldApply();
void EtherealizationEffectRegister(const char* name, unsigned int type,
    EtherealizationEffect* (*create)(), void* context, bool (*shouldApply)());
