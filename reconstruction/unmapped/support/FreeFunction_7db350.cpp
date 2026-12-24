// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7db350 Function7db350
// Adapted bodies: none.
#include "FreeFunction_7db350.h"

// Update the node's visibility flag and apply changed nonzero levels.
void Function7db350(Controller7db350* controller)
{
    auto* node = controller->node;
    if (!node)
        return;

    float value = sample7db350(controller);
    if (value == sentinel7db350 && sentinel7db350 == controller->previous)
        return;

    float positive = value > 0.0f ? value : 0.0f;
    float level = positive < 1.0f ? positive : 1.0f;
    if (level == controller->previous)
        return;

    bool hidden = level == 0.0f;
    if (hidden)
        node->flags |= 1u;
    else
        node->flags &= ~1u;
    controller->previous = value;
    if (!hidden)
        update7db350(node, level, 0);
}
