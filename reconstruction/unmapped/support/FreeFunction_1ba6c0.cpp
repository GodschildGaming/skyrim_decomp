// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ba6c0 Function1ba6c0
// Adapted bodies: none.
#include "FreeFunction_1ba6c0.h"

// Route a request to the node or its delegate when a target is present.
void Function1ba6c0(void*, Node1ba6c0* node, void* input, float x, void* context, float y, void* target, void* extra)
{
    if (!node || !target)
        return;
    if (!(node->flags & 1)) {
        if (node->delegate)
            dispatchDelegate1ba6c0(node->delegate, input, x, context, y, target, extra);
    } else {
        dispatch1ba6c0(node, input, x, context, y, target, extra);
    }
}
