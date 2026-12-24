// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1490200 Function1490200
// Adapted bodies: none.
#include "FreeFunction_1490200.h"

// Search each node for a key and follow the corresponding child on a miss.
bool Function1490200(const Tree_1490200* tree, const unsigned long long* key)
{
    auto node = tree->root;
    if (node) {
        bool found = false;
        do {
            unsigned first = 0;
            unsigned last = node->count;
            while (first < last) {
                const unsigned mid = (first + last) / 2;
                if (*key <= node->keys[mid])
                    last = mid;
                else
                    first = mid + 1;
            }
            if (last < node->count && node->keys[last] == *key) {
                found = true;
                break;
            }
            node = node->children[last];
        } while (node);
        return found;
    }
    return false;
}
