// Source exposure: mixed (repo unit BGSQueuedObjectUpgrade_51c600; the image's run-time type information; the pinned image listing; the fo4-private sibling body through that unit).
// Code origin: adapted from the matched BGSQueuedObjectUpgrade::CheckPreconditions, itself adapted from a sibling; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedTerrainUpgrade: EXE_RTTI
// BGSQueuedTerrainUpgrade::CheckPreconditions: SIBLING(fo4-private@1b765c70, author-permission); the name of the matched sibling-class method in the same vtable slot
// BGSQueuedTerrainUpgrade::unk00, BGSQueuedTerrainUpgrade::pNode, BGSQueuedTerrainUpgrade::unk10, BGSQueuedTerrainUpgrade::bCancelled, IsNodeStateBitSet, kChildCount, kNodeSplitBit, kChildReadyBit: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainUpdateManager.cpp:314
#pragma once

#include <cstdint>

#include "BGSQueuedObjectUpgrade_51c600.h"

// Number of children of a terrain node.
constexpr std::uint32_t kChildCount = 4;
// Node state bit that must be set on the queued node itself.
constexpr std::uint32_t kNodeSplitBit = 2;
// Node state bit that must be set on every child.
constexpr std::uint32_t kChildReadyBit = 1;

// Says whether one bit of a node state word is set.
inline bool IsNodeStateBitSet(std::uint32_t state, std::uint32_t bit)
{
    return ((state >> bit) & 1) != 0;
}

// The queued task that upgrades a terrain node.
class BGSQueuedTerrainUpgrade
{
public:
    bool CheckPreconditions() const;

    void*           unk00;       // 00
    BGSTerrainNode* pNode;       // 08
    std::uint32_t   unk10;       // 10
    bool            bCancelled;  // 14
};
