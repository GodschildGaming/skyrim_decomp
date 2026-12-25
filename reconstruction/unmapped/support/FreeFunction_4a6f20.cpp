// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a6f20 Function4a6f20
// Adapted bodies: none
#include "FreeFunction_4a6f20.h"

// Walks up to a_steps links starting at a_head->next00, stopping early on null.
Node4a6f20* Function4a6f20(const Node4a6f20* a_head, std::uint32_t a_steps)
{
    Node4a6f20* cur = a_head->next00;
    while (cur != nullptr && a_steps != 0u) {
        cur = cur->next00;
        --a_steps;
    }
    return cur;
}
