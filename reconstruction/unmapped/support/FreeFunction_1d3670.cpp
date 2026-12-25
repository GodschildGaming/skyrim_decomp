// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d3670 Function1d3670
// Adapted bodies: none
#include "FreeFunction_1d3670.h"

// Returns true when inner08 is non-null and inner08->count04 is greater than zero.
bool Function1d3670(const Owner1d3670* a_self)
{
    const Inner1d3670* inner = a_self->inner08;
    return inner != nullptr && inner->count04 > 0u;
}
