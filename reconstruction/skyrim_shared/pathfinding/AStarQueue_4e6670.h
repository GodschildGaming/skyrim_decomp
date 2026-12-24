// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AStarQueue, AStarNode, GetBucketForNode, ParentSpaceNode, TeleportLink: SYMBOLS(tesv-2013-map)
// AStarNode: STANDIN SYMBOLS(tesv-2013-map); partial copy declaring only the members used here
// QFitness: SYMBOLS(tesv-2013-map); its body is a guess from the inlined code
// kBucketCount, cost, heuristic, maxFitness, buckets, node, fitness: GUESS(low); offsets from the image, purposes guessed
#pragma once

#include <cstddef>
#include <cstdint>

struct ParentSpaceNode;
struct TeleportLink;

// A partial copy: the first words of a search node.
template <class Node, class Link>
class AStarNode
{
public:
    float QFitness() const { return heuristic + cost; }

    float cost;       // 00
    float heuristic;  // 04
};

// Sorts the open nodes into buckets by fitness. Guess: the merged Obj4e5810 stands for the constructor
// of one of these queues; it has the same layout but not the class.
template <class Node, class Link>
class AStarQueue
{
public:
    static constexpr unsigned int kBucketCount = 20;

    unsigned int GetBucketForNode(AStarNode<Node, Link>* node);

    float                  maxFitness;             // 00
    AStarNode<Node, Link>* buckets[kBucketCount];  // 08
};

// Spreads the fitness range over the buckets; everything from the maximum on goes into the last one.
template <class Node, class Link>
inline unsigned int AStarQueue<Node, Link>::GetBucketForNode(AStarNode<Node, Link>* node)
{
    const float fitness = node->QFitness();
    if (fitness >= maxFitness) {
        return kBucketCount - 1;
    }
    return static_cast<unsigned int>(fitness * static_cast<float>(kBucketCount - 1) / maxFitness);
}
