// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92480 CureParalysis::Initialize
// Adapted bodies: none.
#include "CureParalysis_92480.h"

// Register the cure paralysis effect with its two callbacks.
void CureParalysis::Initialize()
{
    CureParalysisRegister(&g_CureParalysisRegistration, 27, CureParalysisPrimary, nullptr, CureParalysisSecondary);
}
