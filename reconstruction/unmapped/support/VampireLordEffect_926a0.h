// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// VampireLordEffect, VampireLordEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// VampireLordEffectRegistrar, g_VampireLordEffectRegistrar, VampireLordEffectCreate, VampireLordEffectCanApply, VampireLordEffectRegister, VampireLordEffectArchetype: GUESS(low)
#pragma once

class VampireLordEffect
{
public:
    static void Initialize();
};

struct VampireLordEffectRegistrar;
extern VampireLordEffectRegistrar g_VampireLordEffectRegistrar;

VampireLordEffect* VampireLordEffectCreate(void*, void*, void*);
bool VampireLordEffectCanApply(void*);
void VampireLordEffectRegister(
    VampireLordEffectRegistrar* registrar,
    int archetype,
    decltype(&VampireLordEffectCreate) create,
    void* secondaryFactory,
    decltype(&VampireLordEffectCanApply) canApply);
