// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92e30 CalmEffect::Initialize
// CI hash: 0x92e30 ?Initialize@CalmEffect@@SAXXZ
// Adapted bodies: none.

#include "CalmEffect_92e30.h"

// Register the calm factory and target check without an alternate factory.
void CalmEffect::Initialize()
{
    g_CalmEffectRegistrar.Register(6, CalmEffectCreate, nullptr, CalmEffectCheckTarget);
}
