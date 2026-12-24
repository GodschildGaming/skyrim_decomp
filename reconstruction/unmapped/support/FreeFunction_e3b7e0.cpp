// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3b7e0 Functione3b7e0
// Adapted bodies: none.
#include "FreeFunction_e3b7e0.h"

static inline Resourcee3b7e0** Assigne3b7e0(Resourcee3b7e0*& current, Resourcee3b7e0* const& next)
{
    if (next)
        ++next->refs;
    auto previous = current;
    if (previous && --previous->refs == 0) {
        Destroye3b7e0(previous);
        poole3b7e0->dispatch->Free(poole3b7e0, previous);
    }
    current = next;
    return &current;
}

// Refresh the current entry and release the previous resource after retaining the new one.
Resourcee3b7e0** Functione3b7e0(Statee3b7e0* state)
{
    auto entry = Nexte3b7e0(&state->cursor);
    state->tag = entry->tag;
    state->address = state->base + entry->offset;
    auto result = Assigne3b7e0(state->current, entry->resource);
    state->item = (*state->items)[state->index];
    return result;
}
