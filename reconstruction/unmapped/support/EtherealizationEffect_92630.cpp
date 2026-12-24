// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92630 EtherealizationEffect::Initialize
// Adapted bodies: none.
#include "EtherealizationEffect_92630.h"

// Register the effect's factory and application check without a context.
void EtherealizationEffect::Initialize()
{
    EtherealizationEffectRegister(g_EtherealizationEffectName, 41, EtherealizationEffectCreate,
        nullptr, EtherealizationEffectShouldApply);
}
