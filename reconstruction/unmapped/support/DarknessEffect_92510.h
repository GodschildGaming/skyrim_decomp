// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DarknessEffect, DarknessEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_DarknessEffectName, DarknessEffectCreate, DarknessEffectShouldApply, DarknessEffectRegister: GUESS(low)
#pragma once

class DarknessEffect
{
public:
    static void Initialize();
};

extern const char g_DarknessEffectName[];

// Only the callback addresses are used here. Their signatures are inferred.
DarknessEffect* DarknessEffectCreate();
bool DarknessEffectShouldApply();
void DarknessEffectRegister(const char* name, unsigned int type,
    DarknessEffect* (*create)(), void* context, bool (*shouldApply)());
