// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab2da0, Nodeab2da0: GUESS(low) STANDIN; only what the code uses is declared
// ReleaseNode, kNoNodeab2da0, unk00, unk08, parent, firstChild, nextSibling, userCount, nodes, root, freeHead, a_index, node, link: GUESS(low)
#pragma once

#include <cstdint>

// Value that marks a missing node number.
constexpr std::int32_t kNoNodeab2da0 = -1;

// guess: a node of a tree kept in an array, linked by node numbers.
struct Nodeab2da0
{
    std::uint64_t unk00;        // 00
    std::int32_t parent;        // 08
    std::int32_t firstChild;    // 0C
    std::int32_t nextSibling;   // 10
    std::int32_t userCount;     // 14
};

// guess: a tree of nodes kept in an array with a list of free nodes.
class Ownerab2da0
{
public:
    // When the node has no users (the count is zero) and no children: unlinks it from its parent's child list and
    // releases the parent the same way, or, when it has no parent, sets the root number to none; then puts the node
    // on the free list. Does nothing otherwise.
    void ReleaseNode(std::int32_t a_index);  // compared: 0xab2da0

    Nodeab2da0* nodes;          // 00
    std::uint64_t unk08[2];     // 08
    std::int32_t root;          // 18
    std::int32_t freeHead;      // 1C
};
