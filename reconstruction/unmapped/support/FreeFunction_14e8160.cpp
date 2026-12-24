// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e8160 Function14e8160
// Adapted bodies: none.
#include "FreeFunction_14e8160.h"

// Visit nonempty children recursively unless the node stops traversal.
void Function14e8160(Node14e8160* node, unsigned char mode)
{
    if (!node || node->methods->stop(node))
        return;

    Branch14e8160* branch = node->methods->branch(node);
    if (branch) {
        unsigned short count = branch->count;
        for (unsigned short i = 0; i < count; ++i) {
            Node14e8160* child = branch->children[i];
            if (child)
                Function14e8160(child, mode);
        }
    }
}
