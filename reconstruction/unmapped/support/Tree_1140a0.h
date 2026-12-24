// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x114080 (reconstruction/unmapped/support/Obj114080.cpp).
// SPDX-License-Identifier: CC0-1.0
// Tree_1140a0, TreeNode_1140a0, Tree_1140a0::Function1140a0, Tree_1140a0::head, TreeNode_1140a0::left, TreeNode_1140a0::parent, TreeNode_1140a0::right: STANDIN GUESS(low); a search tree with a head node is a guess, the function shows only the address of the second pointer
#pragma once

#include <cstddef>

struct TreeNode_1140a0
{
    TreeNode_1140a0* left;    // 00
    TreeNode_1140a0* parent;  // 08
    TreeNode_1140a0* right;   // 10
};
static_assert(offsetof(TreeNode_1140a0, parent) == 0x8, "parent offset");

class Tree_1140a0
{
public:
    TreeNode_1140a0*& Function1140a0() const;

    TreeNode_1140a0* head;  // 00
};
