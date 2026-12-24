// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DispelEffect, DispelEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// DispelEffectRegistration, g_DispelEffectRegistration, DispelEffectCallback, DispelEffectPrimary, DispelEffectSecondary, DispelEffectRegister: GUESS(low)
#pragma once

// The initializer passes a global address and two callbacks. Their types are inferred.
struct DispelEffectRegistration;
extern DispelEffectRegistration g_DispelEffectRegistration;
using DispelEffectCallback = void();
DispelEffectCallback DispelEffectPrimary;
DispelEffectCallback DispelEffectSecondary;
void DispelEffectRegister(DispelEffectRegistration* record, unsigned int effectID,
    DispelEffectCallback* primary, DispelEffectCallback* optional, DispelEffectCallback* secondary);

// Only the static initialization interface is known here.
class DispelEffect
{
public:
    static void Initialize();
};
