// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142122280.cpp:1
// 0x11b16f0 Scaleform::HeapPT::AllocLite::pullBest
// CI hash: 0x11b16f0 ?pullBest@AllocLite@HeapPT@Scaleform@@AEAAPEAUDualTNode@23@_K0@Z
// Adapted bodies: Scaleform::HeapPT::AllocLite::pullBest follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AllocLite_11b16f0.h"

namespace Scaleform
{
namespace HeapPT
{
// Takes out the smallest free run that can hold the blocks at the given alignment; null when there is none.
DualTNode* AllocLite::pullBest(std::size_t a_blocks, std::size_t a_alignMask)
{
    if (a_alignMask <= MinMask) {
        return pullBest(a_blocks);
    }

    DualTNode* node = const_cast<DualTNode*>(SizeTree.FindBestGrEq(a_blocks));
    DualTNode* head = node;
    if (node) {
        const std::size_t shift = MinShift;
        const std::size_t size = a_blocks << shift;
        do {
            // All runs of this size, then the next larger size.
            do {
                if (alignmentIsOK(node, size, shift, a_alignMask)) {
                    SizeTree.Remove(node);
                    AddrTree.Remove(node);
                    FreeBlocks -= node->Size;
                    return node;
                }
                node = node->pNext;
            } while (node != head);
            node = const_cast<DualTNode*>(SizeTree.FindBestGrEq(node->Size + 1));
            head = node;
        } while (node);
    }
    return node;
}
}
}
