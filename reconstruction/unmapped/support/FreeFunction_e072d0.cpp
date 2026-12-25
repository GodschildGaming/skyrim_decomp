// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe072d0 Functione072d0
// Adapted bodies: none.
#include "FreeFunction_e072d0.h"

// Reset the cursor and populate the last record after appending it.
void Functione072d0(Statee072d0* state, unsigned kind, void* source, void* context)
{
    resete072d0(&state->cursor, 0);
    state->cursor.flags = 0;
    state->index = appende072d0(state->store, &state->cursor);
    state->offset = 0;

    Storee072d0* store = state->store;
// NOTE: Appending supplies a nonempty record array.
    Recorde072d0* last = &store->records[store->count - 1];
    if (last)
        populatee072d0(last, kind, source, context);
}
