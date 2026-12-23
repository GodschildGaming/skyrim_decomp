// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1080c30 Function1080c30
// CI hash: 0x1080c30 ?Function1080c30@@YAXPEAUNode1080c30@@0PEAUTransform1080c30@@@Z
// Adapted bodies: none.
#include "FreeFunction_1080c30.h"

// Accumulate local transforms from the requested ancestor down to the node.
void Function1080c30(Node1080c30* node, Node1080c30* root, Transform1080c30* result)
{
    if (!node)
        return;
    if (node == root) {
        result->reset1080c30();
        return;
    }
    Function1080c30(node->parent, root, result);
    *result = result->combine1080c30(node->local);
}
