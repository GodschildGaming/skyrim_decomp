// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x95fb60 Function95fb60
// Adapted bodies: none
#include "FreeFunction_95fb60.h"

// Clears inner->flag when inner->locked is zero.
void Function95fb60(Outer95fb60* outer)
{
    // NOTE: original function does not check outer or outer->inner for null.
    Inner95fb60* inner = outer->inner;
    if (inner->locked == 0) {
        inner->flag = 0;
    }
}
