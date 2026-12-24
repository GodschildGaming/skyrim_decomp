// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92a20 OpenEffect::Initialize
// Adapted bodies: none.
#include "OpenEffect_92a20.h"

// Register the open effect and its two callbacks.
void OpenEffect::Initialize()
{
    OpenEffectRegister(OpenEffectName, 16, OpenEffectPrimary, 0, OpenEffectSecondary);
}
