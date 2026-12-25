// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa86c10 Functiona86c10
// Adapted bodies: none.
#include "FreeFunction_a86c10.h"

// Forwards str50's active data pointer and length to Function114530 on dst28.
void Functiona86c10(Owner_a86c10* a_owner)
{
    const SmallStr_a86c10* s = &a_owner->str50;
    const char* data = (s->cap18 < 0x10u) ? s->buf : s->ptr;
    Function114530(a_owner->dst28, data, s->size10);
}
