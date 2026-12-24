// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92d00 StaggerEffect::Initialize
// Adapted bodies: none.
#include "StaggerEffect_92d00.h"

// Register the stagger effect and its two callbacks.
void StaggerEffect::Initialize()
{
    StaggerEffectRegister(StaggerEffectName, 33, StaggerEffectPrimary, 0, StaggerEffectSecondary);
}
