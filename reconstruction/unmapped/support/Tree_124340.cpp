// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x124320 (reconstruction/unmapped/support/Obj124320.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x124340 Tree_124340::Function124340
// CI hash: 0x124340 ?Function124340@Tree_124340@@QEBAAEAPEAUTreeNode_124340@@XZ
// Adapted bodies: the compared body, from its twin 0x124320 (reconstruction/unmapped/support/Obj124320.cpp)
#include "Tree_124340.h"

// Returns a reference to the head node's second link; guess: where the tree keeps its root.
TreeNode_124340*& Tree_124340::Function124340() const
{
    return head->parent;
}
