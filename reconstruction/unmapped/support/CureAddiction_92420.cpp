// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92420 CureAddiction::Initialize
// Adapted bodies: none.
#include "CureAddiction_92420.h"

// Register the cure addiction effect and its callbacks without a context.
void CureAddiction::Initialize()
{
    constexpr unsigned int cureAddictionType = 28;
    g_cureAddictionRegistration.Register(cureAddictionType, CureAddictionCreate, nullptr, CureAddictionShouldApply);
}
