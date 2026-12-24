// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8db850 Function8db850
// Adapted bodies: none.
#include "FreeFunction_8db850.h"

// Refresh settings while preserving flags and resolve the requested limit.
void Function8db850(Request8db850* request, Source8db850* source)
{
    auto* state = source->dispatch->state8db850(source);
    state->update8db850(provider8db850->resolve8db850(request));

    const float limit = request->limit >= 0.0f ? request->limit : state->limit;
    state->limit = limit > 0.0f ? limit : 3.402823466e+38f;
}
