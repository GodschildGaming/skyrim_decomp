// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1613c10 Function1613c10
// Adapted bodies: none.
#include "FreeFunction_1613c10.h"

// Move back one position within the group and report a changed selection.
void Function1613c10(Context1613c10* context)
{
    auto* selection = context->selection;
    int previous = static_cast<int>(static_cast<unsigned>(selection->index) - 1u);
    if (previous < 0)
        previous = 0;
    if (previous != selection->index) {
        selection->index = previous;
        Update1613c10(selection, context->payload, previous + 4 * selection->group);
    }
}
