// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4868c0 Function4868c0
// Adapted bodies: none.
#include "FreeFunction_4868c0.h"

// Detach the listener and release the cached resource when replacing the value.
void Function4868c0(State_4868c0* state, void* value)
{
    auto listener = state->listener;
    if (listener) {
        auto key = listener->table->key(listener);
        auto source = Find_4868c0(Registry_4868c0(), key);
        if (source)
            source->table->detach(source, listener);
    }

    state->value = value;
    state->listener = nullptr;
    state->cache.Reset_4868c0();
    state->dirty = true;
}
