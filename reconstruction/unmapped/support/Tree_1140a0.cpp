// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x114080 (reconstruction/unmapped/support/Obj114080.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1140a0 Tree_1140a0::Function1140a0
// CI hash: 0x1140a0 ?Function1140a0@Tree_1140a0@@QEBAAEAPEAUTreeNode_1140a0@@XZ
// Adapted bodies: the compared body, from its twin 0x114080 (reconstruction/unmapped/support/Obj114080.cpp)
#include "Tree_1140a0.h"

// Returns a reference to the head node's second link; guess: where the tree keeps its root.
TreeNode_1140a0*& Tree_1140a0::Function1140a0() const
{
    return head->parent;
}
