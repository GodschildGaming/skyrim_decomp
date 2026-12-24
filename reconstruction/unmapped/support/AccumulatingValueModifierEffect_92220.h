// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AccumulatingValueModifierEffect, AccumulatingValueModifierEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_accumulatingValueModifierEffectName, AccumulatingValueModifierEffectCreate, AccumulatingValueModifierEffectCheckTarget, AccumulatingValueModifierEffectRegister: GUESS(low)
#pragma once

class AccumulatingValueModifierEffect
{
public:
    static void Initialize();
};

extern "C" {
extern const char g_accumulatingValueModifierEffectName[];
AccumulatingValueModifierEffect* AccumulatingValueModifierEffectCreate();
bool AccumulatingValueModifierEffectCheckTarget(void* target);
void AccumulatingValueModifierEffectRegister(const char* name, unsigned int kind,
    AccumulatingValueModifierEffect* (*create)(), unsigned int flags, bool (*checkTarget)(void*));
}
