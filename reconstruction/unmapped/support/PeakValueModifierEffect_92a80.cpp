// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92a80 PeakValueModifierEffect::Initialize
// Adapted bodies: none.
#include "PeakValueModifierEffect_92a80.h"

// Register the peak value modifier allocator and target check for this archetype.
void PeakValueModifierEffect::Initialize()
{
    PeakValueModifierEffectRegister(&g_PeakValueModifierEffectRegistrar, PeakValueModifierEffectArchetype,
        PeakValueModifierEffectAllocate, nullptr, PeakValueModifierEffectCheckTarget);
}
