// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92ff0 WerewolfFeedEffect::Initialize
// Adapted bodies: none.
#include "WerewolfFeedEffect_92ff0.h"

// Register the werewolf feeding factory and application check.
void WerewolfFeedEffect::Initialize()
{
    WerewolfFeedEffect_92ff0Register(&g_WerewolfFeedEffect_92ff0Registrar, 26,
        WerewolfFeedEffect_92ff0Create, nullptr, ShouldApply);
}
