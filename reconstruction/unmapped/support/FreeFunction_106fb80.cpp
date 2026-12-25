// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x106fb80 Function106fb80
// Adapted bodies: none.
#include "FreeFunction_106fb80.h"

// Sets flag18D and state190 to 1 when state190 is currently zero.
void Function106fb80(Obj106fb80* a_obj)
{
    if (a_obj->state190 == 0u) {
        a_obj->flag18D = 1u;
        a_obj->state190 = 1u;
    }
}
