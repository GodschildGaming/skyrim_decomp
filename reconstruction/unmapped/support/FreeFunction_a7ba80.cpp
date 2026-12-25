// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7ba80 Functiona7ba80
// Adapted bodies: none
#include "FreeFunction_a7ba80.h"

#include <new>

// Initializes the object header, two empty inline strings, and trailing scalar defaults.
ObjA7ba80* Functiona7ba80(ObjA7ba80* a_obj)
{
    ::new (a_obj) ObjA7ba80;
    return a_obj;
}
