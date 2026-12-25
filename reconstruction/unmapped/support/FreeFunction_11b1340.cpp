// 0x11b1340 Function11b1340
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_11b1340.h"

// Unlinks a node from an intrusive binary tree by promoting a leaf descendant into its position.
void Function11b1340(TreeRoot_11b1340* tree, TreeNode_11b1340* node) {
    TreeNode_11b1340** slot = &node->right38;
    TreeNode_11b1340* replacement = *slot;
    if (replacement == nullptr) {
        slot = &node->left30;
        replacement = *slot;
    }

    if (replacement != nullptr) {
        for (;;) {
            TreeNode_11b1340** nextSlot = &replacement->right38;
            TreeNode_11b1340* next = *nextSlot;
            if (next == nullptr) {
                nextSlot = &replacement->left30;
                next = *nextSlot;
                if (next == nullptr) {
                    break;
                }
            }
            slot = nextSlot;
            replacement = next;
        }
        *slot = nullptr;
    }

    TreeNode_11b1340* parent = node->parent28;
    if (parent != nullptr) {
        if (node == tree->root00) {
            tree->root00 = replacement;
        } else {
            TreeNode_11b1340** parentSlot = (parent->left30 == node) ? &parent->left30 : &parent->right38;
            *parentSlot = replacement;
        }

        if (replacement != nullptr) {
            replacement->parent28 = parent;
            TreeNode_11b1340* left = node->left30;
            if (left != nullptr) {
                replacement->left30 = left;
                left->parent28 = replacement;
            }
            TreeNode_11b1340* right = node->right38;
            if (right != nullptr) {
                replacement->right38 = right;
                right->parent28 = replacement;
            }
        }
    }

    node->right38 = nullptr;
    node->left30 = nullptr;
    node->parent28 = nullptr;
}
