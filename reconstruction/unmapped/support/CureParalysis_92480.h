// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CureParalysis, CureParalysis::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// CureParalysisRegistration, g_CureParalysisRegistration, CureParalysisCallback, CureParalysisPrimary, CureParalysisSecondary, CureParalysisRegister: GUESS(low)
#pragma once

// The initializer passes a global address and two callbacks. Their types are inferred.
struct CureParalysisRegistration;
extern CureParalysisRegistration g_CureParalysisRegistration;
using CureParalysisCallback = void();
CureParalysisCallback CureParalysisPrimary;
CureParalysisCallback CureParalysisSecondary;
void CureParalysisRegister(CureParalysisRegistration* record, unsigned int effectID,
    CureParalysisCallback* primary, CureParalysisCallback* optional, CureParalysisCallback* secondary);

// Only the static initialization interface is known here.
class CureParalysis
{
public:
    static void Initialize();
};
