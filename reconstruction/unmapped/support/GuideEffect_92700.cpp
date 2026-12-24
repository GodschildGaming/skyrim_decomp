// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92700 GuideEffect::Initialize
// Adapted bodies: none.
#include "GuideEffect_92700.h"

// Register both callbacks for the guide effect.
void GuideEffect::Initialize()
{
    GuideEffectRegister(&GuideEffectEntry, 25, GuideEffectPrimary, 0, GuideEffectSecondary);
}
