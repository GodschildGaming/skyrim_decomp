// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_b_f4.cpp:7
// BGSImpactManager, ImpactDebugDataManager, Disable, DebugDataAlloc, DebugDataSize, DebugDataLock, uiTrackerIndex, eCurrentLogLevel, bDebugEnabled, bDataChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk14, kDebugDataContext: GUESS(low) STANDIN
// SpinLock6437f0, BSTArrayHeapAllocator, ScopedCtx_147420: declared in skyrim_shared/world/SpinLock6437f0.h, bscore/BSTArray.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "SpinLock6437f0.h"

// Stands for the class of that name in skyrim_shared/forms/BGSImpactManager_661bd0.h; the two headers do not go together.
namespace BGSImpactManager
{
// Collects data about impacts while debugging is on.
class ImpactDebugDataManager
{
public:
    void Disable();

private:
    BSTArrayHeapAllocator DebugDataAlloc;    // 00
    std::uint32_t         DebugDataSize;     // 10
    std::uint32_t         unk14;             // 14
    SpinLock6437f0        DebugDataLock;     // 18
    std::uint32_t         uiTrackerIndex;    // 20
    std::uint32_t         eCurrentLogLevel;  // 24
    bool                  bDebugEnabled;     // 28
    bool                  bDataChanged;      // 29
};
}
