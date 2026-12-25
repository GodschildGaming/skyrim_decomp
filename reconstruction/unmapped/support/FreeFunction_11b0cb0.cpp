// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b0cb0 Function11b0cb0
// Adapted bodies: none.
#include "FreeFunction_11b0cb0.h"

// Find the nearest node at or above the requested address in a bitwise tree.
Node11b0cb0* Function11b0cb0(Node11b0cb0** root, std::uintptr_t key)
{
    Node11b0cb0* best = nullptr;
    std::uintptr_t distance = UINTPTR_MAX;
    Node11b0cb0* node = *root;
    if (node) {
        Node11b0cb0* fallback = nullptr;
        auto bits = key;
        for (;;) {
            auto address = reinterpret_cast<std::uintptr_t>(node);
            auto delta = address - key;
            if (address >= key && delta < distance) {
                best = node;
                distance = delta;
                if (!delta)
                    return node;
            }

            auto right = node->children[1];
            node = node->children[bits >> 63];
            if (right && right != node)
                fallback = right;
            if (!node)
                break;
            bits <<= 1;
        }

        while (fallback) {
            auto address = reinterpret_cast<std::uintptr_t>(fallback);
            auto delta = address - key;
            if (address >= key && delta < distance) {
                distance = delta;
                best = fallback;
            }
            fallback = fallback->children[fallback->children[0] == nullptr];
        }
    }
    return best;
}
