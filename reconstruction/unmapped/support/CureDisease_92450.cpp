// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92450 CureDisease::Initialize
// Adapted bodies: none.
#include "CureDisease_92450.h"

// Register the CureDisease factory and its application check for this archetype.
void CureDisease::Initialize()
{
    constexpr int CureDiseaseArchetype = 3;
    CureDiseaseRegister(
        &gCureDiseaseRegistration, CureDiseaseArchetype, &CureDiseaseCreate, nullptr, &CureDiseaseCanApply);
}
