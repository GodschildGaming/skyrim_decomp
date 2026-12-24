// Source exposure: mixed (repo unit BGSQueuedObjectUpgrade_51c600; the image's run-time type information; the pinned image listing; the fo4-private sibling body through that unit).
// Code origin: adapted from the matched BGSQueuedObjectUpgrade::CheckPreconditions, itself adapted from a sibling; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x51c6c0 BGSQueuedTerrainUpgrade::CheckPreconditions
// CI hash: 0x51c6c0 ?CheckPreconditions@BGSQueuedTerrainUpgrade@@QEBA_NXZ
// Adapted bodies: BGSQueuedTerrainUpgrade::CheckPreconditions from reconstruction/skyrim_shared/world/BGSQueuedObjectUpgrade_51c600.cpp
#include "BGSQueuedTerrainUpgrade_51c6c0.h"

// Says whether the node and all its children are ready and the task was not cancelled.
bool BGSQueuedTerrainUpgrade::CheckPreconditions() const
{
    if (!IsNodeStateBitSet(pNode->nodeState, kNodeSplitBit)) {
        return false;
    }
    BGSTerrainNode* children = pNode->pChildren;
    for (std::uint32_t i = 0; i < kChildCount; ++i) {
        BGSTerrainNode* child = children ? &children[i] : nullptr;
        if (!IsNodeStateBitSet(child->nodeState, kChildReadyBit)) {
            return false;
        }
    }
    if (bCancelled) {
        return false;
    }
    return true;
}
