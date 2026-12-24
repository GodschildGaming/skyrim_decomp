// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DetectLifeEffect, DetectLifeEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectLifeEffectRegistrar, g_DetectLifeEffectRegistrar, DetectLifeEffectCreate, DetectLifeEffectCanApply, DetectLifeEffectRegister, DetectLifeEffectArchetype: GUESS(low)
#pragma once

class DetectLifeEffect
{
public:
    static void Initialize();
};

struct DetectLifeEffectRegistrar;
extern DetectLifeEffectRegistrar g_DetectLifeEffectRegistrar;

DetectLifeEffect* DetectLifeEffectCreate(void*, void*, void*);
bool DetectLifeEffectCanApply(void*);
void DetectLifeEffectRegister(
    DetectLifeEffectRegistrar* registrar,
    int archetype,
    decltype(&DetectLifeEffectCreate) create,
    void* secondaryFactory,
    decltype(&DetectLifeEffectCanApply) canApply);
