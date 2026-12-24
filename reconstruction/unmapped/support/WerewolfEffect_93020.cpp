// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x93020 WerewolfEffect::Initialize
// CI hash: 0x93020 ?Initialize@WerewolfEffect@@SAXXZ
// Adapted bodies: none.
#include "WerewolfEffect_93020.h"

// Register the werewolf factory and its eligibility check without an alternate factory.
void WerewolfEffect::Initialize()
{
    WerewolfEffectRegister(g_WerewolfEffectRegistrar, 36, WerewolfEffectCreate,
        nullptr, WerewolfEffectCanApply);
}
