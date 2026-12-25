// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_b_f4.cpp:7
// 0x6437f0 BGSImpactManager::ImpactDebugDataManager::Disable
// CI hash: 0x6437f0 ?Disable@ImpactDebugDataManager@BGSImpactManager@@QEAAXXZ
// Adapted bodies: Disable follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ImpactDebugDataManager_6437f0.h"

namespace
{
// Memory context while the collected data is freed.
constexpr std::uint32_t kDebugDataContext = 7;
}

// Turns debugging off and drops the collected data, under the lock.
void BGSImpactManager::ImpactDebugDataManager::Disable()
{
    DebugDataLock.Lock();
    if (bDebugEnabled) {
        ScopedCtx_147420 context(kDebugDataContext);
        bDebugEnabled = false;
        if (DebugDataAlloc.data) {
            DebugDataAlloc.Free();
            DebugDataSize = 0;
        }
    }
    DebugDataLock.Unlock();
}
