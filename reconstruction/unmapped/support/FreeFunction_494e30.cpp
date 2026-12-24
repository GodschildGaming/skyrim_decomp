// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x494e30 Function494e30
// Adapted bodies: none.
#include "FreeFunction_494e30.h"

// Hold a reference while resolving the object, then reset the state flags and record the settings.
void Function494e30(State494e30* state, Object494e30* object, unsigned char mode, float scale)
{
    {
        Owner494e30 owner(object);
        state->result = Resolve494e30(&owner, scale);
    }
    state->flags = 0;
    state->scale = scale;
    state->mode = mode;
}
