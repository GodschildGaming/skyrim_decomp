// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x969c10 Function969c10
// Adapted bodies: none.
#include "FreeFunction_969c10.h"

// Apply an in-range update and flag the current entry for refresh.
void Function969c10(const Event_969c10* event)
{
    auto* owner = event->owner;
    if (owner && event->kind == 2) {
        const auto offset = static_cast<unsigned>(event->payload->offset);
        if (offset < owner->groups[owner->group].entries[owner->index].limit) {
            Apply_969c10(owner, static_cast<float>(event->payload->value), offset);
        }
        owner->groups[owner->group].entries[owner->index].dirty = true;
    }
}
