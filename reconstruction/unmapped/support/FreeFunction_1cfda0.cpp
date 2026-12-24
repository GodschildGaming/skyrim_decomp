// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cfda0 Function1cfda0
// Adapted bodies: none.
#include "FreeFunction_1cfda0.h"

// Read the local value when enabled or resolve the shared value and its fallback.
std::uint64_t Function1cfda0(const State_1cfda0* state)
{
    if (g_useLocal_1cfda0 && state->useLocal) {
        if (state->handle) {
            return state->localValue;
        }
    } else {
        const auto* source = state->source;
        if (!source) {
            return 0;
        }
        unsigned result = source->value;
        if (result == UINT32_MAX) {
            result = source->fallback;
        }
        return result;
    }
    return 0;
}
