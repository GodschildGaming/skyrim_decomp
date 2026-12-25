// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1055e00 Function1055e00
// Adapted bodies: none.
#include "FreeFunction_1055e00.h"

// Copies field00 to field30 and field08 to field38 within a_obj.
void Function1055e00(Obj1055e00* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    a_obj->field30 = a_obj->field00;
    a_obj->field38 = a_obj->field08;
}
