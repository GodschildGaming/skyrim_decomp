// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92ef0 TurnUndeadEffect::Initialize
// CI hash: 0x92ef0 ?Initialize@TurnUndeadEffect@@SAXXZ
// Adapted bodies: none.
#include "TurnUndeadEffect_92ef0.h"

// Register the turn undead factory and its target check without an alternate callback.
void TurnUndeadEffect::Initialize()
{
    TurnUndeadEffectRegister(&g_TurnUndeadEffectRegistrar, 24,
        TurnUndeadEffectCreate, nullptr, TurnUndeadEffectCheckTarget);
}
