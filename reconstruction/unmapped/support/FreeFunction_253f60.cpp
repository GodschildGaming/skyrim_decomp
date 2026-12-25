// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x253f60 Function253f60
// Adapted bodies: none
#include "FreeFunction_253f60.h"

// Store g_vtable253f60, a_arg1, and a_arg2 into a_obj and return a_obj.
Object253f60* Function253f60(Object253f60* a_obj, void* a_arg1, void* a_arg2)
{
    a_obj->arg08 = a_arg1;
    a_obj->vtable00 = &g_vtable253f60;
    a_obj->arg10 = a_arg2;
    return a_obj;
}
