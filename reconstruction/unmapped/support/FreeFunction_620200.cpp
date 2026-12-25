// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x620200 Function620200
// Adapted bodies: none
#include "FreeFunction_620200.h"

// Zeroes field00, field04, and field08, and copies *a_valuePtr into value0C.
void Function620200(Obj_620200* a_obj, const std::uint32_t* a_valuePtr)
{
    a_obj->field04 = 0u;
    a_obj->field08 = 0u;
    a_obj->value0C = *a_valuePtr;
    a_obj->field00 = 0u;
}
