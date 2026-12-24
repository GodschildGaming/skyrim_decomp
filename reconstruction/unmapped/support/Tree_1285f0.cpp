// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x1285d0 (reconstruction/unmapped/support/Obj1285d0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1285f0 Tree_1285f0::Function1285f0
// CI hash: 0x1285f0 ?Function1285f0@Tree_1285f0@@QEBAAEAPEAUTreeNode_1285f0@@XZ
// Adapted bodies: the compared body, from its twin 0x1285d0 (reconstruction/unmapped/support/Obj1285d0.cpp)
#include "Tree_1285f0.h"

// Returns a reference to the head node's second link; guess: where the tree keeps its root.
TreeNode_1285f0*& Tree_1285f0::Function1285f0() const
{
    return head->parent;
}
