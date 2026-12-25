// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119d60 Function119d60
// Adapted bodies: none
#include "FreeFunction_119d60.h"

// Adds a_delta to val04 and val0C and returns a_self.
Bounds119d60* Function119d60(Bounds119d60* a_self, float a_delta)
{
    a_self->val04 += a_delta;
    a_self->val0C += a_delta;
    return a_self;
}
