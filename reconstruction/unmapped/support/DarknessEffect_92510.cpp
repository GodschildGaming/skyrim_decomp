// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92510 DarknessEffect::Initialize
// Adapted bodies: none.
#include "DarknessEffect_92510.h"

// Register the effect's factory and application check without a context.
void DarknessEffect::Initialize()
{
    DarknessEffectRegister(g_DarknessEffectName, 13, DarknessEffectCreate,
        nullptr, DarknessEffectShouldApply);
}
