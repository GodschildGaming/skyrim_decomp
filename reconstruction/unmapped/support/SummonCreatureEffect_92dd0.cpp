// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92dd0 SummonCreatureEffect::Initialize
// CI hash: 0x92dd0 ?Initialize@SummonCreatureEffect@@SAXXZ
// Adapted bodies: none.
#include "SummonCreatureEffect_92dd0.h"

// Register the summon creature factory and its target check without an alternate callback.
void SummonCreatureEffect::Initialize()
{
    SummonCreatureEffectRegister(&g_SummonCreatureEffectRegistrar, 18,
        SummonCreatureEffectCreate, nullptr, SummonCreatureEffectCheckTarget);
}
