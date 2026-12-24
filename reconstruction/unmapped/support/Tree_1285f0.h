// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x1285d0 (reconstruction/unmapped/support/Obj1285d0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Tree_1285f0, TreeNode_1285f0, Tree_1285f0::Function1285f0, Tree_1285f0::head, TreeNode_1285f0::left, TreeNode_1285f0::parent, TreeNode_1285f0::right: STANDIN GUESS(low); a search tree with a head node is a guess, the function shows only the address of the second pointer
#pragma once

#include <cstddef>

struct TreeNode_1285f0
{
    TreeNode_1285f0* left;    // 00
    TreeNode_1285f0* parent;  // 08
    TreeNode_1285f0* right;   // 10
};
static_assert(offsetof(TreeNode_1285f0, parent) == 0x8, "parent offset");

class Tree_1285f0
{
public:
    TreeNode_1285f0*& Function1285f0() const;

    TreeNode_1285f0* head;  // 00
};
