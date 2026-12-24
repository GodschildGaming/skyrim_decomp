// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92220 AccumulatingValueModifierEffect::Initialize
// Adapted bodies: none.
#include "AccumulatingValueModifierEffect_92220.h"

// Register the accumulating effect with its factory and target check.
void AccumulatingValueModifierEffect::Initialize()
{
    AccumulatingValueModifierEffectRegister(g_accumulatingValueModifierEffectName, 32,
        AccumulatingValueModifierEffectCreate, 0, AccumulatingValueModifierEffectCheckTarget);
}
