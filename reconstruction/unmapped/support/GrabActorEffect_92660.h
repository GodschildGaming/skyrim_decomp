// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GrabActorEffect, GrabActorEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// GrabActorEffectRegistrar, GrabActorEffectRegistrar::GrabActorEffectRegistrar, GrabActorEffect::Create, GrabActorEffect::CheckCast, archetype, create, checkCast, checkTarget, g_GrabActorEffectRegistration: GUESS(low)
#pragma once

// Callback roles are inferred from their slots in the effect registration.
class GrabActorEffect
{
public:
    static GrabActorEffect* Create(void*, void*, void*);
    static bool CheckCast(void*);
};

struct GrabActorEffectRegistrar
{
    GrabActorEffectRegistrar(
        int archetype, decltype(&GrabActorEffect::Create) create,
        bool (*checkCast)(void*), bool (*checkTarget)(void*));
};

extern GrabActorEffectRegistrar g_GrabActorEffectRegistration;
