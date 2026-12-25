// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2bc100 Function2bc100
// Adapted bodies: none
#include "FreeFunction_2bc100.h"

// Writes a_val to sub68->value1C when flags40 bit 0 is set, flags41 bit 0 is clear, and sub68 is non-null.
void Function2bc100(Obj_2bc100* a_obj, float a_val)
{
    if ((a_obj->flags40 & 1u) != 0u && (a_obj->flags41 & 1u) == 0u) {
        Sub_2bc100* sub = a_obj->sub68;
        if (sub) {
            sub->value1C = a_val;
        }
    }
}
