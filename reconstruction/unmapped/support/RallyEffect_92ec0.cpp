// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92ec0 RallyEffect::Initialize
// Adapted bodies: none.
#include "RallyEffect_92ec0.h"

// Register the rally effect and its two callbacks.
void RallyEffect::Initialize()
{
    RallyEffectRegister(RallyEffectName, 38, RallyEffectPrimary, 0, RallyEffectSecondary);
}
