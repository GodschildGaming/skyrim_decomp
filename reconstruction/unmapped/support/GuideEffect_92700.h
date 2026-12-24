// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GuideEffect, GuideEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// GuideEffectRegistration, GuideEffectCallback, GuideEffectEntry, GuideEffectPrimary, GuideEffectSecondary, GuideEffectRegister: GUESS(low)
#pragma once

class GuideEffect
{
public:
    static void Initialize();
};

struct GuideEffectRegistration;
extern GuideEffectRegistration GuideEffectEntry;

using GuideEffectCallback = void();
extern GuideEffectCallback GuideEffectPrimary;
extern GuideEffectCallback GuideEffectSecondary;

void GuideEffectRegister(GuideEffectRegistration* entry, unsigned int kind,
    GuideEffectCallback* primary, unsigned int flags, GuideEffectCallback* secondary);
