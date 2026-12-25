// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1476660 Function1476660
// Adapted bodies: none.
#include "FreeFunction_1476660.h"

// Forwards a_owner->ptr40, a_owner->value58, and a_arg to Function13d67d0.
// NOTE: original function does not check a_owner for null.
void Function1476660(const Owner_1476660* a_owner, void* a_arg)
{
    Function13d67d0(a_owner->ptr40, a_owner->value58, a_arg);
}
