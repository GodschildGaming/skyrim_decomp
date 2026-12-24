// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StaggerEffect, StaggerEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// StaggerEffectName, StaggerEffectPrimary, StaggerEffectSecondary, StaggerEffectRegister: GUESS(low)
#pragma once

class StaggerEffect
{
public:
    static void Initialize();
};

extern const char StaggerEffectName[];
// Only the callback addresses are used here. Their signatures are uncertain.
void StaggerEffectPrimary();
void StaggerEffectSecondary();
void StaggerEffectRegister(const char* name, unsigned int id, void (*primary)(),
    unsigned int flags, void (*secondary)());
