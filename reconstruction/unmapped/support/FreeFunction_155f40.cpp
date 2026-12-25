// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x155f40 Function155f40
// Adapted bodies: none.
#include "FreeFunction_155f40.h"

// Replaces sub00 with a_next, clearing val08 when the previous sub00 was non-null with type1A != 0x2B.
void Function155f40(Obj155f40* a_obj, Sub155f40* a_next)
{
    const Sub155f40* prev = a_obj->sub00;
    if (prev != nullptr && prev->type1A != 0x2Bu) {
        a_obj->sub00 = a_next;
        a_obj->val08 = 0u;
        return;
    }
    a_obj->sub00 = a_next;
}
