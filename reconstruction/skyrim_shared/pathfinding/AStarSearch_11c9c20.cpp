// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: stamped as a twin of 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0, same change), which follows the merged 0x4e6330 (unmapped/support/Function_4e6330).
// SPDX-License-Identifier: CC0-1.0
// 0x11c9c20 AStarSearch_11c9c20::TakeFirstOpenNode
// CI hash: 0x11c9c20 ?TakeFirstOpenNode@AStarSearch_11c9c20@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0.cpp, same change).
#include "AStarSearch_11c9c20.h"

// Unlinks the first node of the first bucket that is not empty and stores it in both node members.
// Both become null when every bucket is empty.
void AStarSearch_11c9c20::TakeFirstOpenNode()
{
    Node_11c9b60* taken = nullptr;
    for (std::uint32_t i = 0; i < 0x14; ++i) {
        Node_11c9b60** slot = &buckets[i];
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
