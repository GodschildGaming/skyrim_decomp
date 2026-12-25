// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70700 Functiond70700
// Adapted bodies: none
#include "FreeFunction_d70700.h"

// Marks node active, clears node->next, stores value, and returns node.
Node_d70700* Functiond70700(Node_d70700* node, void* value)
{
    // NOTE: original function does not check node for null.
    node->active = 1;
    node->next = nullptr;
    node->value = value;
    return node;
}
