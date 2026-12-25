// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e8240 Function6e8240
// Adapted bodies: none.
#include "FreeFunction_6e8240.h"

// Dispatch an update or skip a refresh when the cached key still agrees.
bool Function6e8240(State6e8240* state, void* context, bool force)
{
    if (state->primary6e8240)
        return primaryUpdate6e8240(state, context);
    if (state->secondary6e8240)
        return secondaryUpdate6e8240(state, context, force);
    if (state->key6e8240) {
        float value = readKey6e8240(source6e8240);
        if (!force && state->cached6e8240 && *state->key6e8240 == static_cast<int>(value))
            return false;
    }
    if (refresh6e8240(state, context, force))
        return true;
    return false;
}
