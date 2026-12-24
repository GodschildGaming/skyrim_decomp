// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7e1c00 Function7e1c00
// Adapted bodies: none.
#include "FreeFunction_7e1c00.h"

// Clear the value when either slot is occupied and only the first of the two low flags is set.
void Function7e1c00(State7e1c00* state)
{
    if (!state->second && !state->first)
        return;
    if ((static_cast<unsigned char>(state->flags) & 1) == 0)
        return;
    if ((static_cast<unsigned char>(state->flags >> 1) & 1) == 0)
        state->value = 0;
}
