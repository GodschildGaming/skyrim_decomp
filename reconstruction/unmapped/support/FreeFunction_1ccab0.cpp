// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ccab0 Function1ccab0
// Adapted bodies: none.
#include "FreeFunction_1ccab0.h"

// Update the pending block relative to its offset and finish processing it.
void Function1ccab0(Owner1ccab0* owner)
{
    auto block = owner->block;
    if (!block)
        return;

    if (auto source = owner->source) {
        source->table->select(source, 0, initialMode1ccab0);
        auto value = owner->source->current;
        if (value == ~0u)
            value = owner->source->fallback;
        const auto offset = block->offset;
        block->delta = value - offset;
        owner->source->table->select(owner->source, offset, finalMode1ccab0);
        submit1ccab0(owner, block, 0x18);
    }
    finish1ccab0(owner);
}
