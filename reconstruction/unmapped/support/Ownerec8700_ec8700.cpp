// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xec8700 Ownerec8700::Function
// Adapted bodies: none.
// CI hash: 0xec8700 ?Function@Ownerec8700@@QEAA_N_KPEAPEAUElementec8700@@@Z
#include "Ownerec8700_ec8700.h"

// Asks the searcher of the shared state to update this position for the argument.
// When it reports success and this position's depth equals the shared state's depth, takes the block of the last level and its slot number.
// When that slot number is below the block's count, stores the item of that slot in the current member and in the out slot and returns true.
// Otherwise returns false.
bool Ownerec8700::Function(std::uint64_t argument, Elementec8700** out)
{
    if (g_treeState331b4c0->searcher.Functionecb020(this, argument)) {
        std::uint32_t sharedDepth = g_treeState331b4c0->searcher.depth;
        if (depth == sharedDepth) {
            NodeBlockec8700* block = levels[sharedDepth - 1].node;
            std::uint32_t slot = slots[sharedDepth - 1];
            if (slot < (block->sizeAndFlag & kSizeMaskec8700)) {
                Elementec8700* item = block->items[slot];
                current = item;
                *out = item;
                return true;
            }
        }
    }
    return false;
}
