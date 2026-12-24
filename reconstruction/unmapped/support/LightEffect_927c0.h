// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LightEffect, LightEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// LightEffectRegistration, g_LightEffectRegistration, LightEffectCallback, LightEffectPrimary, LightEffectSecondary, LightEffectRegister: GUESS(low)
#pragma once

// The initializer passes a global address and two callbacks. Their types are inferred.
struct LightEffectRegistration;
extern LightEffectRegistration g_LightEffectRegistration;
using LightEffectCallback = void();
LightEffectCallback LightEffectPrimary;
LightEffectCallback LightEffectSecondary;
void LightEffectRegister(LightEffectRegistration* record, unsigned int effectID,
    LightEffectCallback* primary, LightEffectCallback* optional, LightEffectCallback* secondary);

// Only the static initialization interface is known here.
class LightEffect
{
public:
    static void Initialize();
};
