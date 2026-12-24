// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LockEffect, LockEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// LockEffectRegistration, LockEffectCallback, g_LockEffectRegistration, LockEffectPrimary, LockEffectSecondary, LockEffectRegister, LockEffectId: GUESS(low)
#pragma once

class LockEffect
{
public:
    static void Initialize();
};

struct LockEffectRegistration;
using LockEffectCallback = void (*)();

extern LockEffectRegistration g_LockEffectRegistration;

void LockEffectPrimary();
void LockEffectSecondary();
void LockEffectRegister(LockEffectRegistration* registration, unsigned int id,
    LockEffectCallback primary, LockEffectCallback optional, LockEffectCallback secondary);
