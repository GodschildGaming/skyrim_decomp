// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92570 DisarmEffect::Initialize
// Adapted bodies: none.
#include "DisarmEffect_92570.h"

// Register both callbacks for the disarm effect.
void DisarmEffect::Initialize()
{
    DisarmEffectRegister(&DisarmEffectEntry, 9, DisarmEffectPrimary, 0, DisarmEffectSecondary);
}
