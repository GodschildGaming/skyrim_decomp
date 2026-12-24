// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92fc0 ValueModifierEffect::Initialize
// Adapted bodies: none.
#include "ValueModifierEffect_92fc0.h"
#include <new>

// Register the factory and target check for the value modifier archetype.
void ValueModifierEffect::Initialize()
{
    new (&g_valueModifierEffectRegistrar) ValueModifierEffectRegistrar(0, Create, nullptr, CheckTarget);
}
