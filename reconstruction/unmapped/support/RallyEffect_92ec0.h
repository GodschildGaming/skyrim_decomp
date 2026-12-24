// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RallyEffect, RallyEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// RallyEffectName, RallyEffectPrimary, RallyEffectSecondary, RallyEffectRegister: GUESS(low)
#pragma once

class RallyEffect
{
public:
    static void Initialize();
};

extern const char RallyEffectName[];
// Only the callback addresses are used here. Their signatures are uncertain.
void RallyEffectPrimary();
void RallyEffectSecondary();
void RallyEffectRegister(const char* name, unsigned int id, void (*primary)(),
    unsigned int flags, void (*secondary)());
