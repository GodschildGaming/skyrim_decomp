// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf20200 Functionf20200
// CI hash: 0xf20200 ?Functionf20200@@YA_NPEAUNode_f20200@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_f20200.h"

// Check for an attachment on this node or any eligible descendant.
bool Functionf20200(Node_f20200* node, bool recursive)
{
    if (node->attached)
        return true;

    if (recursive && node->operations[3](node)) {
        const unsigned count = node->count;
        for (unsigned i = 0; i < count; ++i) {
            Node_f20200* child = node->children[i];
            if (child && Functionf20200(child, recursive))
                return true;
        }
    }
    return false;
}
