// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92a50 ParalysisEffect::Initialize
// CI hash: 0x92a50 ?Initialize@ParalysisEffect@@SAXXZ
// Adapted bodies: none.
#include "ParalysisEffect_92a50.h"

// Register the paralysis factory and its target check without an alternate callback.
void ParalysisEffect::Initialize()
{
    ParalysisEffectRegister(&g_ParalysisEffectRegistrar, 21,
        ParalysisEffectCreate, nullptr, ParalysisEffectCheckTarget);
}
