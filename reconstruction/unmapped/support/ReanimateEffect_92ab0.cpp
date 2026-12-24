// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92ab0 ReanimateEffect::Initialize
// CI hash: 0x92ab0 ?Initialize@ReanimateEffect@@SAXXZ
// Adapted bodies: none.

#include "ReanimateEffect_92ab0.h"

// Register the reanimation factory and target check without an alternate factory.
void ReanimateEffect::Initialize()
{
    g_ReanimateEffectRegistrar.Register(22, ReanimateEffectCreate, nullptr, ReanimateEffectCheckTarget);
}
