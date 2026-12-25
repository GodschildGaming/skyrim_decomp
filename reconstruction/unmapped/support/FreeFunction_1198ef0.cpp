// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1198ef0 Function1198ef0
// Adapted bodies: none
#include "FreeFunction_1198ef0.h"

// Forwards a_obj to Function11ab750 when non-null and bit 6 of flags150 is clear.
void Function1198ef0(Obj1198ef0* a_obj)
{
    if (a_obj != nullptr && (a_obj->flags150 & 0x40u) == 0u) {
        Function11ab750(a_obj);
    }
}
