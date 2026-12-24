// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x1109a0 (reconstruction/unmapped/support/Obj1109a0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1109c0 Tree_1109c0::Function1109c0
// CI hash: 0x1109c0 ?Function1109c0@Tree_1109c0@@QEBAAEAPEAUTreeNode_1109c0@@XZ
// Adapted bodies: the compared body, from its twin 0x1109a0 (reconstruction/unmapped/support/Obj1109a0.cpp)
#include "Tree_1109c0.h"

// Returns a reference to the head node's second link; guess: where the tree keeps its root.
TreeNode_1109c0*& Tree_1109c0::Function1109c0() const
{
    return head->parent;
}
