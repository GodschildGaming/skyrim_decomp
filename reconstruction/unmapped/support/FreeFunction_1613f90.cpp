// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1613f90 Function1613f90
// Adapted bodies: none.
#include "FreeFunction_1613f90.h"

// Activate the selected item for a matching selection event and deactivate it for other event kinds.
void Function1613f90(Owner1613f90* owner, const Event1613f90* event)
{
    if (event->kind == 3) {
        if (event->source && event->source->list == owner->list) {
            select1613f90(owner->list, event->index);
            update1613f90(owner->list, true);
        }
    } else {
        update1613f90(owner->list, false);
    }
}
