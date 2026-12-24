// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92bb0 ScriptEffect::Initialize
// Adapted bodies: none.
#include "ScriptEffect_92bb0.h"

#include <new>

// Register the script effect allocator in the first factory slot for its archetype.
void ScriptEffect::Initialize()
{
    constexpr int scriptArchetype = 1;
    new (g_scriptEffectRegistrar_92bb0) ScriptEffectRegistrar_92bb0(
        scriptArchetype, &ScriptEffect::Allocate, nullptr, nullptr);
}
