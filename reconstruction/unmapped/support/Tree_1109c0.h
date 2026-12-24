// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x1109a0 (reconstruction/unmapped/support/Obj1109a0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Tree_1109c0, TreeNode_1109c0, Tree_1109c0::Function1109c0, Tree_1109c0::head, TreeNode_1109c0::left, TreeNode_1109c0::parent, TreeNode_1109c0::right: STANDIN GUESS(low); a search tree with a head node is a guess, the function shows only the address of the second pointer
#pragma once

#include <cstddef>

struct TreeNode_1109c0
{
    TreeNode_1109c0* left;    // 00
    TreeNode_1109c0* parent;  // 08
    TreeNode_1109c0* right;   // 10
};
static_assert(offsetof(TreeNode_1109c0, parent) == 0x8, "parent offset");

class Tree_1109c0
{
public:
    TreeNode_1109c0*& Function1109c0() const;

    TreeNode_1109c0* head;  // 00
};
