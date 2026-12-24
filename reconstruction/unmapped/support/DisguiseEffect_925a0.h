// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DisguiseEffect, DisguiseEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// DisguiseEffectRegistration, DisguiseEffectCaster, DisguiseEffectItem, DisguiseEffectEntry, DisguiseEffectApplyData, DisguiseEffectCreate, DisguiseEffectCanApply, DisguiseEffectRegister, DisguiseEffectArchetype, gDisguiseEffectRegistration: GUESS(low)
#pragma once

class DisguiseEffect
{
public:
    static void Initialize();
};

struct DisguiseEffectRegistration;
struct DisguiseEffectCaster;
struct DisguiseEffectItem;
struct DisguiseEffectEntry;
struct DisguiseEffectApplyData;

extern DisguiseEffectRegistration gDisguiseEffectRegistration;

DisguiseEffect* DisguiseEffectCreate(DisguiseEffectCaster*, DisguiseEffectItem*, DisguiseEffectEntry*);
bool DisguiseEffectCanApply(const DisguiseEffectApplyData*);
void DisguiseEffectRegister(
    DisguiseEffectRegistration* registration,
    int archetype,
    decltype(&DisguiseEffectCreate) create,
    decltype(&DisguiseEffectCreate) alternate,
    decltype(&DisguiseEffectCanApply) canApply);
