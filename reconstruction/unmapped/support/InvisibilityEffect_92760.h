// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InvisibilityEffect, InvisibilityEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// InvisibilityEffectRegistration, InvisibilityEffectCaster, InvisibilityEffectItem, InvisibilityEffectEntry, InvisibilityEffectApplyData, InvisibilityEffectCreate, InvisibilityEffectCanApply, InvisibilityEffectRegister, InvisibilityEffectArchetype, gInvisibilityEffectRegistration: GUESS(low)
#pragma once

class InvisibilityEffect
{
public:
    static void Initialize();
};

struct InvisibilityEffectRegistration;
struct InvisibilityEffectCaster;
struct InvisibilityEffectItem;
struct InvisibilityEffectEntry;
struct InvisibilityEffectApplyData;

extern InvisibilityEffectRegistration gInvisibilityEffectRegistration;

InvisibilityEffect* InvisibilityEffectCreate(InvisibilityEffectCaster*, InvisibilityEffectItem*, InvisibilityEffectEntry*);
bool InvisibilityEffectCanApply(const InvisibilityEffectApplyData*);
void InvisibilityEffectRegister(
    InvisibilityEffectRegistration* registration,
    int archetype,
    decltype(&InvisibilityEffectCreate) create,
    decltype(&InvisibilityEffectCreate) alternate,
    decltype(&InvisibilityEffectCanApply) canApply);
