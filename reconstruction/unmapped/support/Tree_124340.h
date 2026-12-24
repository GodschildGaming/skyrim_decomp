// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x124320 (reconstruction/unmapped/support/Obj124320.cpp).
// SPDX-License-Identifier: CC0-1.0
// Tree_124340, TreeNode_124340, Tree_124340::Function124340, Tree_124340::head, TreeNode_124340::left, TreeNode_124340::parent, TreeNode_124340::right: STANDIN GUESS(low); a search tree with a head node is a guess, the function shows only the address of the second pointer
#pragma once

#include <cstddef>

struct TreeNode_124340
{
    TreeNode_124340* left;    // 00
    TreeNode_124340* parent;  // 08
    TreeNode_124340* right;   // 10
};
static_assert(offsetof(TreeNode_124340, parent) == 0x8, "parent offset");

class Tree_124340
{
public:
    TreeNode_124340*& Function124340() const;

    TreeNode_124340* head;  // 00
};
