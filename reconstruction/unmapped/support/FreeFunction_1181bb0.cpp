// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1181bb0 Function1181bb0
// Adapted bodies: none.
#include "FreeFunction_1181bb0.h"

// Clear a pending flag and notify the listener, or update the item with key 4.
void Function1181bb0(Context_1181bb0* context)
{
    auto* state = context->state;
    if (!(state->flags & 1)) {
        auto* source = &state->factory->source;
        auto* item = source->methods->lookup(source, 4);
        if (item) {
            assign_1181bb0(&item->field, g_value_1181bb0);
            release_1181bb0(item);
        }
    } else {
        state->flags &= ~1;
        auto* listener = context->state->link->listener;
        listener->methods->notify(listener);
    }
}
