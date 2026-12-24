// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DemoralizeEffect, DemoralizeEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// DemoralizeEffectRegistration, DemoralizeEffectCallback, g_DemoralizeEffectRegistration, DemoralizeEffectPrimary, DemoralizeEffectSecondary, DemoralizeEffectRegister, DemoralizeEffectId: GUESS(low)
#pragma once

class DemoralizeEffect
{
public:
    static void Initialize();
};

struct DemoralizeEffectRegistration;
using DemoralizeEffectCallback = void (*)();

extern DemoralizeEffectRegistration g_DemoralizeEffectRegistration;

void DemoralizeEffectPrimary();
void DemoralizeEffectSecondary();
void DemoralizeEffectRegister(DemoralizeEffectRegistration* registration, unsigned int id,
    DemoralizeEffectCallback primary, DemoralizeEffectCallback optional, DemoralizeEffectCallback secondary);
