// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e80d0 Function14e80d0
// Adapted bodies: none.
#include "FreeFunction_14e80d0.h"

// Stop at leaves and recursively visit each populated child slot.
void Function14e80d0(Node_14e80d0* node)
{
    if (!node || node->methods_14e80d0->leaf_14e80d0(node)) {
        return;
    }
    auto* branch = node->methods_14e80d0->branch_14e80d0(node);
    if (branch) {
        const auto count = branch->count_14e80d0;
        for (unsigned short i = 0; i < count; ++i) {
            if (auto* child = branch->children_14e80d0[i]) {
                Function14e80d0(child);
            }
        }
    }
}
