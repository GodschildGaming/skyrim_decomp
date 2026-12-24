// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PeakValueModifierEffect, PeakValueModifierEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// PeakValueModifierEffectRegistrar, PeakValueModifierEffectTargetArgs, g_PeakValueModifierEffectRegistrar, PeakValueModifierEffectRegister, PeakValueModifierEffectCheckTarget, PeakValueModifierEffectArchetype, PeakValueModifierEffectAllocate: GUESS(low)
#pragma once

class PeakValueModifierEffect
{
public:
    static void Initialize();
};

struct PeakValueModifierEffectRegistrar;
struct PeakValueModifierEffectTargetArgs;

extern PeakValueModifierEffectRegistrar g_PeakValueModifierEffectRegistrar;
constexpr int PeakValueModifierEffectArchetype = 34;

PeakValueModifierEffect* PeakValueModifierEffectAllocate(void*, void*, void*);
bool PeakValueModifierEffectCheckTarget(PeakValueModifierEffectTargetArgs&);

void PeakValueModifierEffectRegister(PeakValueModifierEffectRegistrar*, int,
    PeakValueModifierEffect* (*)(void*, void*, void*), void*, bool (*)(PeakValueModifierEffectTargetArgs&));
