// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14d7400 Obj14d7400::~Obj14d7400
// CI hash: 0x14d7400 ??1Obj14d7400@@QEAA@XZ

#include "FreeFunction_14d7400.h"

// Walks the node list under memory tag 0x17, releases string items of types 1 and 2, frees each node, and destroys member18.
Obj14d7400::~Obj14d7400()
{
    AllocTagGuard14d7400 tagGuard(0x17u);
    Node14d7400*         node = head30;
    while (node != nullptr) {
        Node14d7400* const next = node->next08;
        for (std::uint32_t i = 0u; i < node->count10; ++i) {
            // NOTE: original function does not check node->items18 for null when node->count10 is non-zero.
            Item14d7400* const item = &node->items18[i];
            if (item->type00 == 1u || item->type00 == 2u) {
                item->str04.~FixedStr14d7400();
            }
        }
        FreeNode_cdfc60(pool00, node);
        node = next;
    }
}
