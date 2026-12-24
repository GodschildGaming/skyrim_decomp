// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x221b40 Function221b40
// Adapted bodies: none.
#include "FreeFunction_221b40.h"

// Remove a registered node and recursively visit its children.
void Function221b40(Registry_221b40* registry, Node_221b40* node)
{
    if (node) {
        const auto index = Lookup_221b40(registry, node);
        if (index != invalidIndex_221b40)
            Remove_221b40(registry, index, 0);
    }

    // BUG: The traversal still requires a valid node after the guarded lookup.
    auto* branch = node->slots->branch(node);
    if (branch) {
        for (unsigned i = 0; i < branch->count; ++i)
            Function221b40(registry, branch->children[i]);
    }
}
