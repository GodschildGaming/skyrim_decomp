// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x699050 Function699050
// Adapted bodies: none.
#include "FreeFunction_699050.h"

// Clear the action flag and notify the handler when available.
bool Function699050(Owner699050* owner, unsigned id)
{
    Prepare699050(owner, id, 0);
    auto record = Lookup699050(owner->records, id);
    if (!record || !record->action)
        return false;

    auto action = record->action;
    action->flags &= ~1u;
    if (auto handler = Resolve699050(owner->handler))
        handler->table->notify(handler, action, true, 0, 0, true);
    return true;
}
