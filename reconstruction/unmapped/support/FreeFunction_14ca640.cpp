// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14ca640 Function14ca640
// Adapted bodies: none.
#include "FreeFunction_14ca640.h"

// Search each sorted node and follow the child at the insertion point.
bool Function14ca640(const Tree14ca640* tree, const std::uint64_t* key)
{
    auto node = tree->root;
    if (node) {
        bool found = false;
        do {
            unsigned low = 0;
            unsigned high = node->count;
            while (low < high) {
                unsigned middle = (low + high) / 2;
                if (*key <= node->keys[middle])
                    high = middle;
                else
                    low = middle + 1;
            }
            if (high < node->count && node->keys[high] == *key) {
                found = true;
                break;
            }
            node = node->children[high];
        } while (node);
        return found;
    }
    return false;
}
