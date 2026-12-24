// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x924b0 CurePoison::Initialize
// Adapted bodies: none.
#include "CurePoison_924b0.h"
#include <new>

// Register the cure poison factory and its applicability check.
void CurePoison::Initialize()
{
    new (g_CurePoisonRegistration) CurePoisonRegistrar(
        29, CurePoisonCreate, nullptr, CurePoisonShouldApply);
}
