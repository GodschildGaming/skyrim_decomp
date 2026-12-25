// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x811610 Function811610
// Adapted bodies: none
#include "FreeFunction_811610.h"

// Stores a_min, a_max, and a_ptr into min08, max0C, and ptr00.
void Function811610(Obj_811610* a_obj, void* a_ptr, float a_min, float a_max)
{
    a_obj->min08 = a_min;
    a_obj->max0C = a_max;
    a_obj->ptr00 = a_ptr;
}
