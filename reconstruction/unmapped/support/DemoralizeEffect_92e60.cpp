// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92e60 DemoralizeEffect::Initialize
// Adapted bodies: none.
#include "DemoralizeEffect_92e60.h"

// Register the two callbacks for DemoralizeEffect, leaving the middle slot empty.
void DemoralizeEffect::Initialize()
{
    constexpr unsigned int DemoralizeEffectId = 7;
    DemoralizeEffectRegister(&g_DemoralizeEffectRegistration, DemoralizeEffectId,
        DemoralizeEffectPrimary, nullptr, DemoralizeEffectSecondary);
}
