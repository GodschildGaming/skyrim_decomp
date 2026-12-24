// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92e00 BanishEffect::Initialize
// Adapted bodies: none.
#include "BanishEffect_92e00.h"

// Register the banish allocator and target check for this archetype.
void BanishEffect::Initialize()
{
    BanishEffectRegister(&g_BanishEffectRegistrar, BanishEffectArchetype,
        BanishEffectAllocate, nullptr, BanishEffectCheckTarget);
}
