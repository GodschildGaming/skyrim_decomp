// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab2da0 Ownerab2da0::ReleaseNode
// Adapted bodies: none.
// CI hash: 0xab2da0 ?ReleaseNode@Ownerab2da0@@QEAAXH@Z
#include "Ownerab2da0_ab2da0.h"

// When the node has no users (the count is zero) and no children: unlinks it from its parent's child list and
// releases the parent the same way, or, when it has no parent, sets the root number to none; then puts the node
// on the free list. Does nothing otherwise.
void Ownerab2da0::ReleaseNode(std::int32_t a_index)
{
    Nodeab2da0* node = &nodes[a_index];
    if (node->userCount == 0 && node->firstChild == kNoNodeab2da0) {
        std::int32_t parent = node->parent;
        if (parent != kNoNodeab2da0) {
            std::int32_t* link = &nodes[parent].firstChild;
            while (*link != a_index) {
                link = &nodes[*link].nextSibling;
            }
            *link = node->nextSibling;
            ReleaseNode(node->parent);
        } else {
            root = kNoNodeab2da0;
        }
        node->nextSibling = freeHead;
        freeHead = a_index;
    }
}
