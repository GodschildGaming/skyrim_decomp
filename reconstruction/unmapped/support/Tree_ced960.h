// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Tree_ced960::Rebalance, Tree_ced960, Node_ced960: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, parentAndColor, left, right, IsBlack, IsRed, SetBlack, SetRed, SetColor, Parent, SetParent, a_black, a_parent, a_node, a_root, a_child, pivot, parent, moved, sibling, inner, outer, done, top: GUESS(low); rebalances the free-span tree on one side
#pragma once

#include <cstdint>

// A free span as a node of a red and black tree; the low bit of the parent word says black.
struct Node_ced960
{
    bool IsBlack() const { return (parentAndColor & 1ULL) != 0; }
    bool IsRed() const { return !(parentAndColor & 1ULL); }
    void SetBlack() { parentAndColor |= 1ULL; }
    void SetRed() { parentAndColor &= ~1ULL; }
    void SetColor(bool a_black) { parentAndColor = a_black ? (parentAndColor | 1ULL) : (parentAndColor & ~1ULL); }
    Node_ced960* Parent() const { return reinterpret_cast<Node_ced960*>(parentAndColor & ~1ULL); }
    void SetParent(Node_ced960* a_parent)
    {
        parentAndColor &= 1ULL;
        parentAndColor |= reinterpret_cast<std::uint64_t>(a_parent);
    }

    std::uint64_t unk00[4];        // 00
    std::uint64_t parentAndColor;  // 20
    Node_ced960*        left;            // 28
    Node_ced960*        right;           // 30
};

// No data members: partial view of Tree_ced960.
struct Tree_ced960
{
    static bool Rebalance(Node_ced960*& a_root, Node_ced960*& a_child, Node_ced960*& a_parent);  // by reference: all three are updated
};
