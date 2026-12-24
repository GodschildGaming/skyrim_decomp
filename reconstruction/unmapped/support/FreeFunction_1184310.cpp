// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1184310 Function1184310
// CI hash: 0x1184310 ?Function1184310@@YAXPEAUState_1184310@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_1184310.h"

// Collect a range in a temporary buffer and apply any entries before releasing it.
void Function1184310(State_1184310* state, void* first, void* last)
{
    Prepare_1184310(state->source, first, last);
    auto allocator = state->source->allocator;
    Buffer_1184310 buffer{nullptr, 0, 0, allocator};
    Collect_1184310(state->destination, first, last, nullptr, &buffer, nullptr, nullptr, nullptr);
    if (buffer.size > 0)
        Apply_1184310(state->destination, state->source, &buffer);
    Release_1184310(&buffer);
}
