// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:993
// 0x11c9610 AStarQueue::AddNode
// CI hash: 0x11c9610 ?AddNode@AStarQueue@@QEAAXPEAUAStarNode@@@Z
// Adapted bodies: AStarQueue::AddNode follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AStarQueue_11c9610.h"

// Puts a node before the first one of its bucket that is not better.
void AStarQueue::AddNode(AStarNode* a_node)
{
    float        fitness = a_node->GetFitness();
    unsigned int bucket;
    if (fitness >= fMaxFitness)
    {
        bucket = NUM_BUCKETS - 1;
    }
    else
    {
        bucket = static_cast<unsigned int>(fitness * (NUM_BUCKETS - 1) / fMaxFitness);
    }

    AStarNode** link = &Buckets[bucket];
    while (*link)
    {
        if ((*link)->GetFitness() >= fitness)
        {
            break;
        }
        link = &(*link)->pNextNode;
    }

    if (*link)
    {
        (*link)->ppPrevNode = &a_node->pNextNode;
    }
    a_node->pNextNode = *link;
    a_node->ppPrevNode = link;
    *link = a_node;
}
