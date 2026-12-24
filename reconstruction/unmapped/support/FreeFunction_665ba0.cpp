// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x665ba0 Function665ba0
// Adapted bodies: none.
#include "FreeFunction_665ba0.h"

// Accumulate local transforms up the parent chain until the requested ancestor is reached.
bool Function665ba0(const Node_665ba0* stop, const Node_665ba0* node, Transform_665ba0* result)
{
    while (node != stop) {
        if (!node)
            break;
        Transform_665ba0 next;
        *result = *combine_665ba0(result, &next, &node->local);
        node = node->parent;
    }
    return node != nullptr;
}
