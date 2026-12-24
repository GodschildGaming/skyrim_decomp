// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b1060 Function11b1060
// Adapted bodies: none.
#include "FreeFunction_11b1060.h"

// Link the block into the address tree and count its allocation units.
void Function11b1060(Tree11b1060* tree, Block11b1060* block)
{
    auto units = block->size >> tree->shift;
    auto node = block->node;
    node->block = block;
    node->units = units;
    Link11b1060(&tree->list, node);

    node->children[1] = nullptr;
    node->children[0] = nullptr;
    node->parent = nullptr;
    auto current = tree->root;
    if (!current) {
        tree->root = node;
        node->parent = &tree->root;
    } else {
        auto key = reinterpret_cast<std::uintptr_t>(node);
        while (current != node) {
            auto& child = current->children[key >> 63];
            key <<= 1;
            if (!child) {
                child = node;
                node->parent = current;
                break;
            }
            current = child;
        }
    }
    tree->total += units;
}
