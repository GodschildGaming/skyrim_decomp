// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd69c60 Functiond69c60
// Adapted bodies: none.
#include "FreeFunction_d69c60.h"

// Forwards a_owner, 0, a_owner->ptr08, and a_arg to Functiond6a0a0.
// NOTE: original function does not check a_owner for null.
void Functiond69c60(Owner_d69c60* a_owner, void* a_arg)
{
    Functiond6a0a0(a_owner, 0u, a_owner->ptr08, a_arg);
}
