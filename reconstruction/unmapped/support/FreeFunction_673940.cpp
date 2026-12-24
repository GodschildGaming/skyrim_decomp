// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x673940 Function673940
// Adapted bodies: none.
#include "FreeFunction_673940.h"

// Resolve the current state through the source when access is enabled.
void* Function673940(Owner673940* owner, Source673940* source)
{
    if (owner->table->blocked(owner))
        return nullptr;

    void* value = nullptr;
    if (source && !(owner->state->status673940() & 1) && owner->state->value) {
        auto* result = lookup673940(source, owner->state->value);
        if (result)
            value = result->source.table->get(&result->source);
    }
    return value;
}
