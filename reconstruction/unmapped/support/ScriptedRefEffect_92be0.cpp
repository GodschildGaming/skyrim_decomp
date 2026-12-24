// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92be0 ScriptedRefEffect::Initialize
// Adapted bodies: none.
#include "ScriptedRefEffect_92be0.h"

// Register the two callbacks for ScriptedRefEffect, leaving the middle slot empty.
void ScriptedRefEffect::Initialize()
{
    constexpr unsigned int ScriptedRefEffectId = 43;
    ScriptedRefEffectRegister(&g_ScriptedRefEffectRegistration, ScriptedRefEffectId,
        ScriptedRefEffectPrimary, nullptr, ScriptedRefEffectSecondary);
}
