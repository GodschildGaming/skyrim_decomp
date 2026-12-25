// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f3fa0 Function12f3fa0
// Adapted bodies: none.
#include "FreeFunction_12f3fa0.h"

// Constructs a destination entry by copying scalar/string fields and transferring the pointer range from a source entry.
void Function12f3fa0(void* a_context, Entry12f3fa0* a_dst, Entry12f3fa0* a_src)
{
    (void)a_context;
    // NOTE: original function does not check a_dst or a_src for null.
    a_dst->field00 = a_src->field00;
    a_dst->field08 = a_src->field08;
    a_dst->field10 = a_src->field10;
    a_dst->field18 = a_src->field18;
    a_dst->field20 = a_src->field20;
    a_dst->text28.CopyFrom(a_src->text28);
    a_dst->bounds38 = a_src->bounds38;
    a_dst->items50.MoveFrom(a_src->items50);
    a_dst->field68 = a_src->field68;
    a_dst->field70 = a_src->field70;
}
