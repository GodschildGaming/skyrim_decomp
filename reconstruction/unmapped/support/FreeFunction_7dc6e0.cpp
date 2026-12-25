// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7dc6e0 Function7dc6e0
// Adapted bodies: none
#include "FreeFunction_7dc6e0.h"

// Zero-initializes q00..q10 and d1C, seeds id18 from g_defaultId7dc6e0, and returns a_self.
State7dc6e0* Function7dc6e0(State7dc6e0* a_self)
{
    a_self->q00 = 0u;
    a_self->q08 = 0u;
    a_self->q10 = 0u;
    a_self->id18 = g_defaultId7dc6e0;
    a_self->d1C = 0u;
    return a_self;
}
