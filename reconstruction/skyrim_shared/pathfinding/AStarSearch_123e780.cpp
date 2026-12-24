// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: stamped as a twin of 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0, same change), which follows the merged 0x4e6330 (unmapped/support/Function_4e6330).
// SPDX-License-Identifier: CC0-1.0
// 0x123e780 AStarSearch_123e780::TakeFirstOpenNode
// CI hash: 0x123e780 ?TakeFirstOpenNode@AStarSearch_123e780@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0.cpp, same change).
#include "AStarSearch_123e780.h"

// Unlinks the first node of the first bucket that is not empty and stores it in both node members.
// Both become null when every bucket is empty.
void AStarSearch_123e780::TakeFirstOpenNode()
{
    AStarNode_123e780* taken = nullptr;
    for (std::uint32_t i = 0; i < 0x14; ++i) {
        AStarNode_123e780** slot = &buckets[i];
        if (*slot != nullptr) {
            taken = *slot;
            if (taken->next != nullptr) {
                taken->next->prev = slot;
                *slot = (*slot)->next;
            } else {
                *slot = nullptr;
            }
            taken->prev = nullptr;
            taken->next = nullptr;
            break;
        }
    }
    node120 = taken;
    node118 = taken;
}
