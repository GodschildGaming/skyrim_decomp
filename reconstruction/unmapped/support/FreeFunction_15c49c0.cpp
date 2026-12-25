// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c49c0 Function15c49c0
// Adapted bodies: none.
#include "FreeFunction_15c49c0.h"

// Invoke a node directly or forward to its enabled children.
static inline void Visit_15c49c0(Node_15c49c0* node)
{
    auto* methods = node->methods_15c49c0;
    auto dispatch = methods->dispatch_15c49c0;
    if (methods == &Composite_15c49c0) {
        if (node->secondEnabled_15c49c0) {
            auto* child = node->second_15c49c0;
            child->methods_15c49c0->dispatch_15c49c0(child);
        }
        if (node->firstEnabled_15c49c0) {
            auto* child = node->first_15c49c0;
            child->methods_15c49c0->dispatch_15c49c0(child);
        }
    } else {
        dispatch(node);
    }
}

// Dispatch both nodes, visiting enabled children of composite nodes in reverse order.
void Function15c49c0(Pair_15c49c0* pair)
{
    Visit_15c49c0(pair->left_15c49c0);
    Visit_15c49c0(pair->right_15c49c0);
}
