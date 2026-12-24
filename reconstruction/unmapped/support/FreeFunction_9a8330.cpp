// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a8330 Function9a8330
// Adapted bodies: none.
#include "FreeFunction_9a8330.h"

// Clear both activity flags, release owned data and detach the active record.
void Function9a8330()
{
    if (!record9a8330.owner)
        return;

    first9a8330->active = false;
    second9a8330->active = false;
    auto& slot = record9a8330.slot;
    if (slot.ownsData9a8330()) {
        release9a8330(slot.data, &slot, slot.argument);
        slot.data = nullptr;
    }
    slot.flags = 0;
    record9a8330.owner = nullptr;
    detach9a8330(manager9a8330, &record9a8330);
}
