// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe70740 Functione70740
// Adapted bodies: none
#include "FreeFunction_e70740.h"

// Stores a_value into a_obj->value4C and a_obj->target58->valueE94.
// NOTE: dereferences a_obj and a_obj->target58 without null checks.
void Functione70740(ObjE70740* a_obj, float a_value)
{
    TargetE70740* target = a_obj->target58;
    a_obj->value4C = a_value;
    target->valueE94 = a_value;
}
