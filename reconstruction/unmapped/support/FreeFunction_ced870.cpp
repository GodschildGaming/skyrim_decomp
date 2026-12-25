// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the mirror image of the matched 0xced8f0 (unmapped/support/FreeFunction_ced8f0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xced870 Functionced870
// CI hash: 0xced870 ?Functionced870@@YAPEAUNode_ced8f0@@PEAU1@@Z
// Adapted bodies: the compared body, adapted from the merged unmapped/support/FreeFunction_ced8f0.cpp with left and right exchanged
#include "FreeFunction_ced870.h"

// Finds the previous node in tree order; the lowest bit of the parent word is a tag.
Node_ced8f0* Functionced870(Node_ced8f0* a_node)
{
    Node_ced8f0* result = nullptr;
    if (a_node) {
        if (Node_ced8f0* child = a_node->left_ced8f0) {
            auto next = child->right_ced8f0;
            if (next) {
                do {
                    a_node = next;
                    next = a_node->right_ced8f0;
                } while (next);
                return a_node;
            }
            return child;
        }
        auto parent = reinterpret_cast<Node_ced8f0*>(a_node->parentTag_ced8f0 & ~std::uintptr_t{1});
        while (parent && !result) {
            if (parent->right_ced8f0 == a_node) {
                result = parent;
            } else {
                a_node = parent;
                parent = reinterpret_cast<Node_ced8f0*>(parent->parentTag_ced8f0 & ~std::uintptr_t{1});
            }
        }
    }
    return result;
}
