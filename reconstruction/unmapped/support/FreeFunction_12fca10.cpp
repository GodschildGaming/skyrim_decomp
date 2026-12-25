// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fca10 Function12fca10
// Adapted bodies: none
#include "FreeFunction_12fca10.h"

// Writes holder->value into *out and returns out.
void** Function12fca10(const Holder12fca10* holder, void** out)
{
    // NOTE: original function does not check holder or out for null.
    *out = holder->value;
    return out;
}
