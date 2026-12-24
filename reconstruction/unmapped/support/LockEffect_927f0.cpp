// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x927f0 LockEffect::Initialize
// Adapted bodies: none.
#include "LockEffect_927f0.h"

// Register the two callbacks for LockEffect, leaving the middle slot empty.
void LockEffect::Initialize()
{
    constexpr unsigned int LockEffectId = 15;
    LockEffectRegister(&g_LockEffectRegistration, LockEffectId,
        LockEffectPrimary, nullptr, LockEffectSecondary);
}
