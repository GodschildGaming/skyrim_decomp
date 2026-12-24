// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// OpenEffect, OpenEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// OpenEffectName, OpenEffectPrimary, OpenEffectSecondary, OpenEffectRegister: GUESS(low)
#pragma once

class OpenEffect
{
public:
    static void Initialize();
};

extern const char OpenEffectName[];
// Only the callback addresses are used here. Their signatures are uncertain.
void OpenEffectPrimary();
void OpenEffectSecondary();
void OpenEffectRegister(const char* name, unsigned int id, void (*primary)(),
    unsigned int flags, void (*secondary)());
