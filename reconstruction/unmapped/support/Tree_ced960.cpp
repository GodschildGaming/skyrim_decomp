// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Tree_ced960::Rebalance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xced960 Tree_ced960::Rebalance
// CI hash: 0xced960 ?Rebalance@Tree_ced960@@SA_NAEAPEAUNode_ced960@@00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:819
// Adapted bodies: Tree_ced960::Rebalance.
#include "Tree_ced960.h"

// One step of the fix after a removal; true when the tree is balanced again.
bool Tree_ced960::Rebalance(Node_ced960*& a_root, Node_ced960*& a_child, Node_ced960*& a_parent)
{
    Node_ced960* sibling = a_parent->right;
    if (sibling->IsRed()) {
        sibling->SetBlack();
        a_parent->SetRed();
        // The right child of a_parent takes its place.
        {
            Node_ced960* const top = a_parent;
            Node_ced960* const pivot = top->right;
            Node_ced960* const parent = top->Parent();
            Node_ced960* const moved = pivot->left;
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
        sibling = a_parent->right;
    }
    Node_ced960* const inner = sibling->left;
    Node_ced960* const outer = sibling->right;
    bool done = false;
    if ((!inner || inner->IsBlack()) && (!outer || outer->IsBlack())) {
        sibling->SetRed();
        a_child = a_parent;
        a_parent = a_parent->Parent();
    } else {
        if (!outer || outer->IsBlack()) {
            inner->SetBlack();
            sibling->SetColor(false);
            // The left child of sibling takes its place.
            {
                Node_ced960* const top = sibling;
                Node_ced960* const pivot = top->left;
                Node_ced960* const parent = top->Parent();
                Node_ced960* const moved = pivot->right;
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
            sibling = a_parent->right;
        }
        sibling->SetColor(a_parent->IsBlack());
        a_parent->SetBlack();
        if (sibling->right) {
            sibling->right->SetBlack();
        }
        // The right child of a_parent takes its place.
        {
            Node_ced960* const top = a_parent;
            Node_ced960* const pivot = top->right;
            Node_ced960* const parent = top->Parent();
            Node_ced960* const moved = pivot->left;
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
        done = true;
    }
    return done;
}
