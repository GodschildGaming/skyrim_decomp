// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92600 DualValueModifierEffect::Initialize
// Adapted bodies: none.
#include "DualValueModifierEffect_92600.h"
#include <new>

// Register the dual value modifier factory and its applicability check.
void DualValueModifierEffect::Initialize()
{
    new (g_DualValueModifierEffectRegistration) DualValueModifierEffectRegistrar(
        5, DualValueModifierEffectCreate, nullptr, DualValueModifierEffectCheckTarget);
}
