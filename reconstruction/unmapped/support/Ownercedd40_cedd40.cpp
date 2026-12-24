// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xcedd40 Ownercedd40::ReplaceNode
// Adapted bodies: none.
// CI hash: 0xcedd40 ?ReplaceNode@Ownercedd40@@QEAAXPEAUColorNodecedd40@@0@Z
#include "Ownercedd40_cedd40.h"

// Puts newNode into the place of oldNode: newNode gets oldNode's parent pointer and flag bit and both child
// pointers; the parent's (or, with no parent, the tree's) link to oldNode and the parent links of both children
// are changed to newNode. newNode is marked as linked and pointed at this tree, and oldNode loses its linked mark.
void Ownercedd40::ReplaceNode(ColorNodecedd40* oldNode, ColorNodecedd40* newNode)
{
    newNode->flags |= ColorNodecedd40::kLinkedBit;
    std::uint64_t current = newNode->parentAndColor;
    std::uint64_t bits = (oldNode->parentAndColor & ColorNodecedd40::kColorBit) != 0
                             ? (current | ColorNodecedd40::kColorBit)
                             : (current & ~ColorNodecedd40::kColorBit);
    newNode->parentAndColor = bits;
    std::uint64_t parentBits = oldNode->parentAndColor & ~ColorNodecedd40::kColorBit;
    newNode->parentAndColor = (bits & ColorNodecedd40::kColorBit) | parentBits;
    ColorNodecedd40* parent = reinterpret_cast<ColorNodecedd40*>(parentBits);
    if (parent == nullptr) {
        root = newNode;
    } else if (parent->left == oldNode) {
        parent->left = newNode;
    } else {
        parent->right = newNode;
    }
    ColorNodecedd40* leftChild = oldNode->left;
    newNode->left = leftChild;
    if (leftChild != nullptr) {
        leftChild->parentAndColor &= ColorNodecedd40::kColorBit;
        leftChild->parentAndColor |= reinterpret_cast<std::uint64_t>(newNode);
    }
    ColorNodecedd40* rightChild = oldNode->right;
    newNode->right = rightChild;
    if (rightChild != nullptr) {
        rightChild->parentAndColor &= ColorNodecedd40::kColorBit;
        rightChild->parentAndColor |= reinterpret_cast<std::uint64_t>(newNode);
    }
    newNode->tree = this;
    oldNode->flags &= ~ColorNodecedd40::kLinkedBit;
}
