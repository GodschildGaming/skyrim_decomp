// Source exposure: mixed (community headers, for the small array of the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list handling follows the accepted caller 0x4e6330 (unmapped/support/Function_4e6330).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathSearch_4e6460, PathSearchNode4e6460: GUESS(low) STANDIN; the classes have no type information in the image
// ReachedGoal, CollectNeighbors, Step, Clear, BucketFor, Insert, Unlink, PopCheapest, Total: GUESS(low) STANDIN
// cost, remaining, parent, link, next, unk08, costLimit, unk74, buckets, best, current, unk128, neighbors, kBucketCount: GUESS(low) STANDIN
// UnknownWords, InlineCount: GUESS(low) STANDIN; template parameters
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_19aa30.h"

// A node of a best-first search. The number of words before the links differs between the searches.
template <std::size_t UnknownWords>
struct PathSearchNode4e6460
{
    // The estimated length of a path through this node.
    float Total() const { return remaining + cost; }

    // Takes the node out of the list it is in, if any.
    void Unlink()
    {
        if (link) {
            *link = next;
        }
        if (next) {
            next->link = link;
        }
        link = nullptr;
        next = nullptr;
    }

    float cost;                          // 00; the cost of the path up to this node
    float remaining;                     // 04; the estimated cost from here to the goal
    std::uint64_t unk08[UnknownWords];   // 08
    PathSearchNode4e6460* parent;        // the node the path reached this one from
    PathSearchNode4e6460** link;         // the pointer that points at this node
    PathSearchNode4e6460* next;          // the next node of the same list
};

// A best-first search whose open nodes are kept in lists, one per range of the estimated length.
template <std::size_t UnknownWords, std::size_t InlineCount>
class PathSearch_4e6460
{
public:
    typedef PathSearchNode4e6460<UnknownWords> Node;
    typedef BSTSmallArray<Node*, InlineCount> NodeArray;

    static const std::uint32_t kBucketCount = 20;

    virtual ~PathSearch_4e6460();
    virtual void CollectNeighbors(Node* a_node, NodeArray& a_neighbors);  // 01
    virtual bool ReachedGoal(Node* a_node);                               // 02

    // Expands the current node and makes the cheapest open node current. Returns true once the search is over.
    bool Step();

    // Empties an array of nodes and keeps its storage.
    static void Clear(NodeArray& a_nodes)
    {
        if (a_nodes.GetData()) {
            a_nodes.size = 0;
        }
    }

    // The list for a node of the given estimated length.
    std::uint32_t BucketFor(float a_total) const
    {
        if (a_total >= costLimit) {
            return kBucketCount - 1;
        }
        return static_cast<std::uint32_t>(static_cast<float>(kBucketCount - 1) / costLimit * a_total);
    }

    // Puts a node into its list, which is sorted by the estimated length.
    void Insert(Node* a_node)
    {
        const float total = a_node->Total();
        Node** link = &buckets[BucketFor(total)];
        while (*link) {
            if ((*link)->Total() >= total) {
                break;
            }
            link = &(*link)->next;
        }
        if (*link) {
            (*link)->link = &a_node->next;
        }
        a_node->next = *link;
        a_node->link = link;
        *link = a_node;
    }

    // Takes the first node of the first list that has one; null when no node is open.
    Node* PopCheapest()
    {
        Node* popped = nullptr;
        for (std::uint32_t i = 0; i < kBucketCount; ++i) {
            Node** slot = &buckets[i];
            if (*slot) {
                popped = *slot;
                if (popped->next) {
                    popped->next->link = slot;
                    *slot = (*slot)->next;
                } else {
                    *slot = nullptr;
                }
                popped->link = nullptr;
                popped->next = nullptr;
                break;
            }
        }
        return popped;
    }

    std::uint64_t unk08[13];      // 008
    float costLimit;              // 070
    std::uint32_t unk74;          // 074
    Node* buckets[kBucketCount];  // 078
    Node* best;                   // 118; the node with the least remaining cost so far
    Node* current;                // 120
    std::uint64_t unk128;         // 128
    NodeArray neighbors;          // 130
};

template <std::size_t UnknownWords, std::size_t InlineCount>
bool PathSearch_4e6460<UnknownWords, InlineCount>::Step()
{
    if (ReachedGoal(current)) {
        best = current;
    } else {
        Clear(neighbors);
        CollectNeighbors(current, neighbors);

        for (std::uint32_t i = 0; i < neighbors.size; ++i) {
            Node* const node = static_cast<Node**>(neighbors.GetData())[i];
            const float cost = node->cost;
            const float remaining = node->remaining;
            node->Unlink();
            if (current->cost > cost) {
                node->cost = current->cost;
            }
            if (current->parent == node) {
                current = nullptr;
                break;
            }
            node->parent = current;
            Insert(node);
            if (remaining >= best->remaining) {
                continue;
            }
            best = node;
        }

        current = PopCheapest();
        if (current) {
            return false;
        }
    }
    return true;
}
