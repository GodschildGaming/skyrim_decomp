// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154be10 Function154be10
// Adapted bodies: none.
#include "FreeFunction_154be10.h"

// Store the sample in the selected slot and optionally scale it.
void Function154be10(Owner_154be10* owner, const Source_154be10* source, bool scaled)
{
    auto& slot = owner->buffer->values[g_selector_154be10->index];
    slot = source->value;
    if (scaled)
        slot *= source->scale->factor;
}
