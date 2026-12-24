// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownercedd40, ColorNodecedd40, ReplaceNode, root, flags, unk08, parentAndColor, left, right, tree, kLinkedBit, kColorBit: GUESS(low) STANDIN; only what the code uses is declared
// bits, current, leftChild, newNode, oldNode, parent, parentBits, rightChild: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownercedd40;

// guess: a node of a binary tree whose parent link carries one flag in its lowest bit; only what the code uses is declared.
struct ColorNodecedd40
{
    // The top bit of the first word is set on a node that has been placed into a tree.
    static constexpr std::uint64_t kLinkedBit = 0x8000000000000000;
    // The lowest bit of the parent word, kept when the parent pointer is replaced.
    static constexpr std::uint64_t kColorBit = 1;

    std::uint64_t flags;  // 00
    std::uint64_t unk08[3];  // 08
    std::uint64_t parentAndColor;  // 20
    ColorNodecedd40* left;  // 28
    ColorNodecedd40* right;  // 30
    Ownercedd40* tree;  // 38
};

// guess: a binary tree that holds only a pointer to its root node.
class Ownercedd40
{
public:
    // Puts newNode into the place of oldNode: newNode gets oldNode's parent pointer and flag bit and both child
    // pointers; the parent's (or, with no parent, the tree's) link to oldNode and the parent links of both children
    // are changed to newNode. newNode is marked as linked and pointed at this tree, and oldNode loses its linked mark.
    void ReplaceNode(ColorNodecedd40* oldNode, ColorNodecedd40* newNode);

    ColorNodecedd40* root;  // 00
};
