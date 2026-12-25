// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:993
// Adapted bodies: AStarNode::GetFitness follows the cited sibling.
// AStarNode, AStarQueue, AddNode, GetFitness, fCost, fHeuristic, ppPrevNode, pNextNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NUM_BUCKETS, fMaxFitness, Buckets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, unk10, unk18, unk20, a_node: GUESS(low) STANDIN
#pragma once

// A step of a path search. The sibling makes the step and the queue templates over the location and
// the link of the search; which search this queue serves is not known, so that part stays unnamed.
struct AStarNode
{
    float GetFitness() const { return fHeuristic + fCost; }

    float            fCost;       // 00
    float            fHeuristic;  // 04
    unsigned __int64 unk08;       // 08
    unsigned __int64 unk10;       // 10
    unsigned __int64 unk18;       // 18
    unsigned __int64 unk20;       // 20
    AStarNode**      ppPrevNode;  // 28, the pointer that leads to this node
    AStarNode*       pNextNode;   // 30
};
static_assert(sizeof(AStarNode) == 0x38, "AStarNode size");

// The open nodes of a path search, sorted by fitness within buckets of equal width.
class AStarQueue
{
public:
    enum
    {
        NUM_BUCKETS = 20
    };

    void AddNode(AStarNode* a_node);

    float      fMaxFitness;           // 00
    AStarNode* Buckets[NUM_BUCKETS];  // 08
};
static_assert(sizeof(AStarQueue) == 0xA8, "AStarQueue size");
