// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92c90 SlowTimeEffect::Initialize
// CI hash: 0x92c90 ?Initialize@SlowTimeEffect@@SAXXZ
// Adapted bodies: none.
#include "SlowTimeEffect_92c90.h"

// Register both slow time factories and their shared eligibility check.
void SlowTimeEffect::Initialize()
{
    SlowTimeEffectRegister(g_SlowTimeEffectRegistrar, 37, SlowTimeEffectCreate,
        SlowTimeEffectCreateAlternate, SlowTimeEffectCanApply);
}
