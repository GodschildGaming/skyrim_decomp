// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x95fb40 Function95fb40
// Adapted bodies: none
#include "FreeFunction_95fb40.h"

// Clears a_self->inner50->flag2A and g_flag95fb40 to 0.
// NOTE: dereferences a_self and a_self->inner50 without null checks.
void Function95fb40(Owner95fb40* a_self)
{
    a_self->inner50->flag2A = 0u;
    g_flag95fb40 = 0u;
}
