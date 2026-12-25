// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b0e20 Function11b0e20
// Adapted bodies: none.
#include "FreeFunction_11b0e20.h"

// Find the closest node at or below the requested address in the binary trie.
Node_11b0e20* Function11b0e20(Node_11b0e20** root, std::uintptr_t address)
{
    auto* node = *root;
    Node_11b0e20* best = nullptr;
    auto distance = UINTPTR_MAX;
    if (node) {
        Node_11b0e20* fallback = nullptr;
        auto bits = address;
        for (;;) {
            auto key = reinterpret_cast<std::uintptr_t>(node);
            auto gap = address - key;
            if (key <= address && gap < distance) {
                best = node;
                distance = gap;
                if (!gap)
                    return node;
            }
            auto* left = node->children[0];
            node = node->children[bits >> 63];
            if (left && left != node)
                fallback = left;
            if (!node)
                break;
            bits <<= 1;
        }

        while (fallback) {
            auto key = reinterpret_cast<std::uintptr_t>(fallback);
            auto gap = address - key;
            if (key <= address && gap < distance) {
                distance = gap;
                best = fallback;
            }
            fallback = fallback->children[fallback->children[1] != nullptr];
        }
    }
    return best;
}
