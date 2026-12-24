// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CureAddiction, CureAddiction::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// CureAddictionRegistration, CureAddictionRegistration::Register, g_cureAddictionRegistration, CureAddictionCreate, CureAddictionShouldApply, effectType, create, context, shouldApply, cureAddictionType: GUESS(low)
#pragma once

class CureAddiction
{
public:
    static void Initialize();
};

// The initializer passes both callbacks by address. Their signatures are inferred.
CureAddiction* CureAddictionCreate();
bool CureAddictionShouldApply();

struct CureAddictionRegistration
{
    void Register(unsigned int effectType, CureAddiction* (*create)(), void* context, bool (*shouldApply)());
};

extern CureAddictionRegistration g_cureAddictionRegistration;
