// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: stamped as a twin of 0x4e63f0 (skyrim_shared/pathfinding/AStarSearch_4e63f0, same change), which follows the merged 0x4e6330 (unmapped/support/Function_4e6330).
// SPDX-License-Identifier: CC0-1.0
// AStarSearch_123e780, AStarNode_123e780: STANDIN GUESS(low)
// TakeFirstOpenNode, prev, next, unk00, buckets, node118, node120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A search node; the links tie it into one bucket of the open list.
struct AStarNode_123e780
{
    std::uint8_t        unk00[0x88];  // 00
    AStarNode_123e780** prev;         // 88
    AStarNode_123e780*  next;         // 90
};
static_assert(offsetof(AStarNode_123e780, prev) == 0x88, "AStarNode_123e780::prev offset");
static_assert(offsetof(AStarNode_123e780, next) == 0x90, "AStarNode_123e780::next offset");

// guess: the owner is AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>, a class the image names.
// Its deleting destructor is at 0x123e040, a little before this function.
// The merged declarations of that class do not have the members this function uses.
class AStarSearch_123e780
{
public:
    void TakeFirstOpenNode();  // compared: 0x123e780

    std::uint8_t       unk00[0x78];    // 000
    AStarNode_123e780* buckets[0x14];  // 078
    AStarNode_123e780* node118;        // 118
    AStarNode_123e780* node120;        // 120
};
static_assert(offsetof(AStarSearch_123e780, buckets) == 0x78, "AStarSearch_123e780::buckets offset");
static_assert(offsetof(AStarSearch_123e780, node118) == 0x118, "AStarSearch_123e780::node118 offset");
static_assert(offsetof(AStarSearch_123e780, node120) == 0x120, "AStarSearch_123e780::node120 offset");
