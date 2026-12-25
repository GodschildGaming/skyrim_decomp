// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7bba20 Function7bba20
// Adapted bodies: none
#include "FreeFunction_7bba20.h"

// Initialize the object vtable pointer, numeric defaults, and trailing flag byte.
Object7bba20* Function7bba20(Object7bba20* a_obj)
{
    a_obj->vtable00 = &g_vtable7bba20;
    a_obj->word0C = g_initWord7bba20;
    a_obj->value08 = g_initFloat7bba20;
    a_obj->flag10 = 0;
    return a_obj;
}
