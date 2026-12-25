// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_e_o2.cpp:992
// 0x11a6100 AllocBitSet2::Alloc
// CI hash: 0x11a6100 ?Alloc@AllocBitSet2@@QEAAPEAE_KPEAPEAUHeapSegment@@@Z
// Adapted bodies: AllocBitSet2::Alloc follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AllocBitSet2_11a6100.h"

#include "FreeFunction_11a6650.h"

// Takes a free run that is long enough, gives back what is left over, and marks the used part.
// Returns null when no run fits; otherwise the caller also gets the segment of the memory.
std::uint8_t* AllocBitSet2::Alloc(std::size_t a_size, HeapSegment** a_segment)
{
    TreeNode* node = bin.PullBest(a_size >> minAlignShift);
    std::uint8_t* memory = reinterpret_cast<std::uint8_t*>(node);
    if (node) {
        const std::size_t shift = minAlignShift;
        HeapSegment* segment = node->segment;
        const std::uint8_t* data = segment->pData;
        const std::size_t blocks = a_size >> shift;
        std::uint32_t* words = segment->bitset;
        const std::size_t restBlocks = node->GetBlocks() - blocks;
        const std::size_t restBytes = restBlocks << shift;
        if (restBytes >= kMinNodeBytes) {
            TreeNode* rest = reinterpret_cast<TreeNode*>(memory + a_size);
            rest->SetBlocks(restBlocks, shift);
            rest->segment = segment;
            bin.Push(rest);
            const std::ptrdiff_t first = (memory - data + static_cast<std::ptrdiff_t>(a_size)) >> shift;
            ClearSymbol(words, static_cast<std::size_t>(first));
            ClearSymbol(words, static_cast<std::size_t>(first) - 1 + restBlocks);
        } else {
            a_size += restBytes;
        }
        MarkRun(words, static_cast<std::size_t>((memory - data) >> shift), a_size >> shift, 0);
        *a_segment = segment;
    }
    return memory;
}
