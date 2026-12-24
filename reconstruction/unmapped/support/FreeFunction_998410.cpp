// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x998410 Function998410
// Adapted bodies: none.

#include "FreeFunction_998410.h"

static inline Point998410 resolve998410(Node998410* node)
{
    Point998410 origin{originX998410, originY998410};
    float x = node->offset.x + node->position.x;
    float y = node->offset.y + node->position.y;
    Point998410 point{x, y};
    adjust998410(node, &origin, &point);
    return {x + origin.x, y + origin.y};
}

// Apply the adjusted origin to the node position before rendering.
extern "C" void Function998410(Node998410* node)
{
    auto* owner = node->owner;
    auto point = resolve998410(node);
    render998410(owner->renderer, point.x, point.y, &node->output);
}
