// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DisarmEffect, DisarmEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// DisarmEffectRegistration, DisarmEffectCallback, DisarmEffectEntry, DisarmEffectPrimary, DisarmEffectSecondary, DisarmEffectRegister: GUESS(low)
#pragma once

class DisarmEffect
{
public:
    static void Initialize();
};

struct DisarmEffectRegistration;
extern DisarmEffectRegistration DisarmEffectEntry;

using DisarmEffectCallback = void();
extern DisarmEffectCallback DisarmEffectPrimary;
extern DisarmEffectCallback DisarmEffectSecondary;

void DisarmEffectRegister(DisarmEffectRegistration* entry, unsigned int kind,
    DisarmEffectCallback* primary, unsigned int flags, DisarmEffectCallback* secondary);
