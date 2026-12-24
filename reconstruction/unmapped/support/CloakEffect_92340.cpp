// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92340 CloakEffect::Initialize
// Adapted bodies: none.
#include "CloakEffect_92340.h"

// Register the cloak effect allocator with both optional arguments unset.
void CloakEffect::Initialize()
{
    constexpr std::uint32_t kCloakEffectType = 35;
    CloakEffectRegister(&g_cloakEffectRegistrar, kCloakEffectType, &CloakEffect::Allocate, nullptr, nullptr);
}
