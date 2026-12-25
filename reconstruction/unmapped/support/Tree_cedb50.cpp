// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Tree_cedb50::Rebalance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcedb50 Tree_cedb50::Rebalance
// CI hash: 0xcedb50 ?Rebalance@Tree_cedb50@@SA_NAEAPEAUNode_cedb50@@00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:939
// Adapted bodies: Tree_cedb50::Rebalance.
#include "Tree_cedb50.h"

// One step of the fix after a removal; true when the tree is balanced again.
bool Tree_cedb50::Rebalance(Node_cedb50*& a_root, Node_cedb50*& a_child, Node_cedb50*& a_parent)
{
    Node_cedb50* sibling = a_parent->left;
    if (sibling->IsRed()) {
        sibling->SetBlack();
        a_parent->SetRed();
        // The left child of a_parent takes its place.
        {
            Node_cedb50* const top = a_parent;
            Node_cedb50* const pivot = top->left;
            Node_cedb50* const parent = top->Parent();
            Node_cedb50* const moved = pivot->right;
            pivot->right = top;
            top->SetParent(pivot);
            top->left = moved;
            if (moved) {
                moved->SetParent(top);
            }
            if (!parent) {
                a_root = pivot;
            } else if (parent->right == top) {
                parent->right = pivot;
            } else {
                parent->left = pivot;
            }
            pivot->SetParent(parent);
        }
        sibling = a_parent->left;
    }
    Node_cedb50* const inner = sibling->right;
    Node_cedb50* const outer = sibling->left;
    bool done = false;
    if ((!inner || inner->IsBlack()) && (!outer || outer->IsBlack())) {
        sibling->SetRed();
        a_child = a_parent;
        a_parent = a_parent->Parent();
    } else {
        if (!outer || outer->IsBlack()) {
            inner->SetBlack();
            sibling->SetColor(false);
            // The right child of sibling takes its place.
            {
                Node_cedb50* const top = sibling;
                Node_cedb50* const pivot = top->right;
                Node_cedb50* const parent = top->Parent();
                Node_cedb50* const moved = pivot->left;
                pivot->left = top;
                top->SetParent(pivot);
                top->right = moved;
                if (moved) {
                    moved->SetParent(top);
                }
                if (!parent) {
                    a_root = pivot;
                } else if (parent->left == top) {
                    parent->left = pivot;
                } else {
                    parent->right = pivot;
                }
                pivot->SetParent(parent);
            }
            sibling = a_parent->left;
        }
        sibling->SetColor(a_parent->IsBlack());
        a_parent->SetBlack();
        if (sibling->left) {
            sibling->left->SetBlack();
        }
        // The left child of a_parent takes its place.
        {
            Node_cedb50* const top = a_parent;
            Node_cedb50* const pivot = top->left;
            Node_cedb50* const parent = top->Parent();
            Node_cedb50* const moved = pivot->right;
            pivot->right = top;
            top->SetParent(pivot);
            top->left = moved;
            if (moved) {
                moved->SetParent(top);
            }
            if (!parent) {
                a_root = pivot;
            } else if (parent->right == top) {
                parent->right = pivot;
            } else {
                parent->left = pivot;
            }
            pivot->SetParent(parent);
        }
        done = true;
    }
    return done;
}
