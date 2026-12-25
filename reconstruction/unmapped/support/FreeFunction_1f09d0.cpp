// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f09d0 Function1f09d0
// Adapted bodies: none.
#include "FreeFunction_1f09d0.h"

// Forwards a_owner->payload08 and two zero arguments to Function10d710.
// NOTE: original function does not check a_owner for null.
void Function1f09d0(Owner_1f09d0* a_owner)
{
    Function10d710(a_owner->payload08, 0u, 0u);
}
