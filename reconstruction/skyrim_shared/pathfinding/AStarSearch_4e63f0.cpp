// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted; the bucket walk follows the merged 0x4e6330 (unmapped/support/Function_4e6330), which holds the same step.
// SPDX-License-Identifier: CC0-1.0
// 0x4e63f0 AStarSearch_4e63f0::TakeFirstOpenNode
// CI hash: 0x4e63f0 ?TakeFirstOpenNode@AStarSearch_4e63f0@@QEAAXXZ
// Adapted bodies: the bucket walk, from the merged 0x4e6330 (unmapped/support/Function_4e6330.cpp).
#include "AStarSearch_4e63f0.h"

// Unlinks the first node of the first bucket that is not empty and stores it in both node members.
// Both become null when every bucket is empty.
void AStarSearch_4e63f0::TakeFirstOpenNode()
{
    Node_4e6330* taken = nullptr;
    for (std::uint32_t i = 0; i < 0x14; ++i) {
        Node_4e6330** slot = &buckets[i];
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
