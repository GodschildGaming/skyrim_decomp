// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IdTree_14ca5b0::Contains.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14ca5b0 IdTree_14ca5b0::Contains
// CI hash: 0x14ca5b0 ?Contains@IdTree_14ca5b0@@QEBA_NAEBI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140240000_8_o2.cpp:48
// Adapted bodies: IdTree_14ca5b0::Contains.
#include "IdTree_14ca5b0.h"

// Halves the numbers of a node and goes down to the child on the right side of the key.
bool IdTree_14ca5b0::Contains(const std::uint32_t& a_key) const
{
    const IdTreeNode_14ca5b0* node = root;
    if (node) {
        bool found = false;
        for (;;) {
            const std::uint32_t count = node->count;
            std::uint32_t low = 0;
            std::uint32_t high = count;
            if (count > 0) {
                while (low < high) {
                    const std::uint32_t middle = (low + high) >> 1;
                    if (a_key <= node->keys[middle]) {
                        high = middle;
                    } else {
                        low = middle + 1;
                    }
                }
                if (high < count && node->keys[high] == a_key) {
                    found = true;
                    break;
                }
            }
            node = node->children[high];
            if (!node) {
                break;
            }
        }
        return found;
    }
    return false;
}
